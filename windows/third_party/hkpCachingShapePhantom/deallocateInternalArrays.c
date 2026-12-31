// hkpCachingShapePhantom::deallocateInternalArrays()  Windows 0x6c1930

void __thiscall FUN_006c1930(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xa0) = *param_2;
  *(undefined4 *)(param_1 + 0xa4) = param_2[1];
  *(undefined4 *)(param_1 + 0xa8) = param_2[2];
  *(undefined4 *)(param_1 + 0xac) = param_2[3];
  *(undefined4 *)(param_1 + 0xb0) = param_2[4];
  *(undefined4 *)(param_1 + 0xb4) = param_2[5];
  *(undefined4 *)(param_1 + 0xb8) = param_2[6];
  *(undefined4 *)(param_1 + 0xbc) = param_2[7];
  *(undefined4 *)(param_1 + 0xc0) = param_2[8];
  *(undefined4 *)(param_1 + 0xc4) = param_2[9];
  *(undefined4 *)(param_1 + 200) = param_2[10];
  *(undefined4 *)(param_1 + 0xcc) = param_2[0xb];
  FUN_006c1680();
  return;
}

