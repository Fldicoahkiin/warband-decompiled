// FUN_00646920  Windows 0x646920

undefined4 FUN_00646920(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_e8 [57];
  
  if (DAT_02dad264 == '\0') {
    if (param_1 == 0) {
      pcVar3 = 
      "No memory manager system specified. \t\t\t\t\t\t\t\t You must specify a memory manager when initializing hkBaseSystem. \t\t\t\t\t\t\t\t Use hkPoolMemory if no memory manager is present or no custom memory \t\t\t\t\t\t\t\t manager is available."
      ;
      puVar1 = local_e8;
      for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar1 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        puVar1 = puVar1 + 1;
      }
      (*param_3)(local_e8,param_4);
      return 1;
    }
    FUN_00644bb0(param_1);
    if (param_2 == 0) {
      pcVar3 = 
      "No thread memory manager specified. \t\t\t\t\t\t\t\t\t  You must specify a thread memory manager when initializing hkBaseSystem."
      ;
      puVar1 = local_e8;
      for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar1 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        puVar1 = puVar1 + 1;
      }
      (*param_3)(local_e8,param_4);
      return 1;
    }
    FUN_00646720(param_2);
    TlsGetValue(DAT_02dad240);
    puVar1 = (undefined4 *)FUN_00645ab0(8,0x16);
    *(undefined2 *)(puVar1 + 1) = 8;
    *(undefined2 *)((int)puVar1 + 6) = 1;
    *puVar1 = hkNativeFileSystem::vftable;
    if (DAT_02dad2d4 != (undefined4 *)0x0) {
      FUN_00644640();
    }
    DAT_02dad2d4 = puVar1;
    TlsGetValue(DAT_02dad240);
    iVar2 = FUN_00645ab0(0x28,0x16);
    *(undefined2 *)(iVar2 + 4) = 0x28;
    iVar2 = FUN_006530f0(param_3,param_4);
    if (DAT_02dad2d0 != 0) {
      FUN_00644640();
    }
    DAT_02dad2d0 = iVar2;
    FUN_00646810();
    (**(code **)(*DAT_02dad260 + 0xc))();
    DAT_02dad264 = '\x01';
  }
  return 0;
}

