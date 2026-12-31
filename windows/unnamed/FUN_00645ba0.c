// FUN_00645ba0  Windows 0x645ba0

undefined4 * __thiscall FUN_00645ba0(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_200 [512];
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_00651c90(local_200,0x200);
    FUN_00651600(
                "The system needs to use a local stack for simulation.\nYou need to call hkThreadMemory::setStackArea() to set up a buffer for this stack. Failure to do this results in lots of heap allocations which can lead to large slowdowns."
                );
    iVar2 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0x2bebba62,local_200,".\\Memory\\hkThreadMemory.cpp",0x12f);
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      puVar3 = (undefined4 *)(*pcVar1)();
      return puVar3;
    }
    FUN_00651520();
  }
  iVar2 = param_2 + 0x400;
  if (iVar2 < 0x1001) {
    iVar2 = 0x1000;
  }
  TlsGetValue(DAT_02dad240);
  puVar4 = (undefined4 *)FUN_00645ab0(iVar2 + 0x10,0x18);
  *puVar4 = *(undefined4 *)(param_1 + 0x20);
  puVar4[1] = *(undefined4 *)(param_1 + 0x24);
  puVar4[2] = *(undefined4 *)(param_1 + 0x28);
  puVar4[3] = *(undefined4 *)(param_1 + 0x2c);
  puVar3 = puVar4 + 4;
  *(int *)(param_1 + 0x20) = (int)puVar3 + param_2;
  *(undefined4 **)(param_1 + 0x24) = puVar4;
  *(undefined4 **)(param_1 + 0x28) = puVar3;
  *(int *)(param_1 + 0x2c) = (int)puVar3 + iVar2;
  return puVar3;
}

