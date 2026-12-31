// rglWidget_base::add_extra_text(rglString const&, rglVec2 const&)  Windows 0x4611a0

void __thiscall FUN_004611a0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  puVar4 = &local_10;
  if (*(int *)(param_1 + 500) == 0) {
    puVar4 = &local_c;
    local_c = 0x3e99999a;
    uVar2 = *(undefined4 *)(param_1 + 0x1d8);
    puVar3 = &local_10;
    local_10 = 0xffffffff;
  }
  else {
    local_10 = 0x3e99999a;
    puVar3 = &local_c;
    uVar2 = *(undefined4 *)(param_1 + 0x1d8);
    local_c = 0xffffffff;
  }
  FUN_004600c0(local_8,param_2,param_3 + 4,param_1 + 0x290,uVar2,puVar3,param_3,param_1 + 0x1ac,0,
               puVar4);
  if (*(char *)(param_1 + 499) != '\0') {
    iVar1 = *(int *)(param_1 + 0x1d8);
    if (*(int *)(iVar1 + 0x264) != 1) {
      *(undefined4 *)(iVar1 + 0x264) = 1;
      *(undefined1 *)(iVar1 + 0x375) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x1d8);
    if (*(int *)(iVar1 + 0x28c) != 1) {
      *(undefined4 *)(iVar1 + 0x28c) = 1;
      *(undefined1 *)(iVar1 + 0x375) = 0;
    }
  }
  return;
}

