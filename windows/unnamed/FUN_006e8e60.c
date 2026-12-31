// FUN_006e8e60  Windows 0x6e8e60

bool FUN_006e8e60(uint param_1,uint param_2)

{
  return (~param_2 & 0xf | param_1) == 0xf;
}

