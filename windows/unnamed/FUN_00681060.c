// FUN_00681060  Windows 0x681060

void __thiscall FUN_00681060(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcBvShape";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_10 = *(int **)(param_1 + 0x18);
  local_4 = param_3;
  local_8 = *(undefined4 *)(param_3 + 8);
  local_c = 0;
  (**(code **)(*local_10 + 0x24))(param_2,&local_10,param_4);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

