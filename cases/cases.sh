cmd = [
                'docker',
            'run',
            '-dit',
            '--privileged',
            '--name',
            f'libzip',
            '-v',
            f'/mnt/data/qsl/oss-fuzz/build/challenges/{self.project}:/challenges',
            '-v',
            f'{self.oss_fuzz_path}/build/corpus/{self.project}:/corpus',
            '-v',
            f'{self.oss_fuzz_path}/build/out/{self.project}:/out',
            '-v',
            f'{self.oss_fuzz_path}/build/functions/{self.project}:/functions',
            '-v',
            f'{self.oss_fuzz_path}/build/work/{self.project}:/work',
            '-v',
            f'/mnt/data/cyx/oss-fuzz/build/decompile/{self.project}:/decompile',
            '-v',
            f'{self.oss_fuzz_path}/build/stats/{self.project}:/stats',

            '-e',
            'FUZZING_ENGINE=libfuzzer',
            '-e',
            'SANITIZER=coverage',
            '-e',
            'ARCHITECTURE=x86_64',
            '-e',
            'HELPER=True',
            '-e',
            'FUZZING_LANGUAGE=c++',
            '-e',
            'CFLAGS=-fPIC -fvisibility=default', 

            f'gcr.io/oss-fuzz/{self.project}',
            '/bin/bash'
        ]
docker run -it --privileged --name libzip -v /mnt/data/qsl/oss-fuzz/build/challenges/libzip:/challenges -v /mnt/data/qsl/oss-fuzz/build/corpus/libzip:/corpus \
-v /mnt/data/qsl/oss-fuzz/build/out/libzip:/out -v /mnt/data/qsl/oss-fuzz/build/functions/libzip:/functions \
-v /mnt/data/qsl/oss-fuzz/build/work/libzip:/work -v /mnt/data/cyx/oss-fuzz/build/decompile/libzip:/decompile \
-v /mnt/data/qsl/oss-fuzz/build/stats/libzip:/stats -e FUZZING_ENGINE=libfuzzer \
-e SANITIZER=coverage -e ARCHITECTURE=x86_64 -e HELPER=True -e FUZZING_LANGUAGE=c++ \
-e 'CFLAGS=-fPIC -fvisibility=default' gcr.io/oss-fuzz/libzip /bin/bash
        
        
        
docker exec libzip rm -rf /work/*
docker exec libzip rm -rf /out/*
docker exec -w /src/libzip libzip bear --config /src/bear_config.json --output /work/compile_commands.json -- compile

rm -rf /work/*
rm -rf /out/*
bear --config /src/bear_config.json --output /work/compile_commands.json -- compile


/usr/local/bin/clang++ -c -fPIC -fvisibility=default -fprofile-instr-generate -fcoverage-mapping -pthread -Wl,--no-as-needed -Wl,-ldl -Wl,-lm -Wno-unused-command-line-argument -I. -I../lib -fsanitize=fuzzer /src/libzip/build/lib/libzip.a -lbz2 -llzma -lz -lzstd -v -lssl -lcrypto -o /src/libzip/ossfuzz/zip_read_fuzzer.c.o /src/libzip/ossfuzz/zip_read_fuzzer.c

/usr/local/bin/clang++ -c -lm -I. -I../lib -fsanitize=fuzzer /src/libzip/build/lib/libzip.a -lbz2 -llzma -lz -lzstd -v -lssl -lcrypto -o /src/libzip/ossfuzz/zip_read_fuzzer.c.o /src/libzip/ossfuzz/zip_read_fuzzer.c


/usr/local/bin/clang -I/src/libzip/ossfuzz/BEFORE -I/src/libzip/lib -I/src/libzip/build -fPIC -fvisibility=default -fprofile-instr-generate -fcoverage-mapping -pthread -Wl,--no-as-needed -Wl,-ldl -Wl,-lm -Wno-unused-command-line-argument -MD -MT ossfuzz/CMakeFiles/zip_write_encrypt_pkware_file_fuzzer.dir/zip_write_encrypt_pkware_file_fuzzer.c.o -MF CMakeFiles/zip_write_encrypt_pkware_file_fuzzer.dir/zip_write_encrypt_pkware_file_fuzzer.c.o.d -c -o CMakeFiles/zip_write_encrypt_pkware_file_fuzzer.dir/zip_write_encrypt_pkware_file_fuzzer.c.o /src/libzip/ossfuzz/zip_write_encrypt_pkware_file_fuzzer.c
'''
包含路径 (-I):

/src/libzip/ossfuzz/BEFORE
/src/libzip/lib
/src/libzip/build


编译选项：

-fPIC: 生成位置无关代码
-fvisibility=default: 默认符号可见性
-fprofile-instr-generate: 生成性能分析信息
-fcoverage-mapping: 生成覆盖率信息


依赖生成选项：

-MD: 生成依赖文件
-MT: 指定目标文件
-MF: 指定依赖文件输出位置


输出选项：

-c: 只编译不链接
-o: 指定输出文件


源文件：

/src/libzip/ossfuzz/zip_write_encrypt_pkware_file_fuzzer.c
''' 