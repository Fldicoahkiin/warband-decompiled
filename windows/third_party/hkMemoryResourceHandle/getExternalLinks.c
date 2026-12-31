// hkMemoryResourceHandle::getExternalLinks(hkArray<hkResourceHandle::Link, hkContainerHeapAllocator>&)  Windows 0x658e00

void __thiscall FUN_00658e00(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  size_t _Size;
  int *piVar4;
  void *_Src;
  undefined1 *puVar5;
  int local_434;
  int local_430;
  int local_428;
  undefined1 local_400 [512];
  undefined1 local_200 [512];
  
  param_2[1] = 0;
  iVar3 = *(int *)(param_1 + 0x1c);
  if ((int)(param_2[2] & 0x3fffffffU) < iVar3) {
    iVar1 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar1 <= iVar3) {
      iVar1 = iVar3;
    }
    FUN_00645390(param_2,iVar1,0x10);
  }
  local_428 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    local_434 = 0;
    do {
      piVar2 = (int *)(param_2[1] * 0x10 + *param_2);
      param_2[1] = param_2[1] + 1;
      local_430 = *(int *)(param_1 + 8);
      _Src = *(void **)(local_434 + *(int *)(param_1 + 0x18));
      iVar3 = thunk_FUN_00629220(_Src,0x2e);
      if (iVar3 != 0) {
        do {
          _Size = iVar3 - (int)_Src;
          _memcpy(local_400,_Src,_Size);
          local_400[_Size] = 0;
          _Src = (void *)((int)_Src + _Size + 1);
          iVar3 = FUN_00648f40(local_400);
          if (iVar3 == 0) goto LAB_00658f8e;
          if (*(char *)(iVar3 + 0xc) != '\x19') {
            FUN_00651c90(local_200,0x200);
            puVar5 = local_400;
            FUN_00651600("Member is not of type struct : ");
            FUN_00651600(puVar5);
            (**(code **)(*DAT_02dad2d0 + 0xc))
                      (1,0xf032edfe,local_200,".\\ResourceDatabase\\hkResourceHandle.cpp",199);
            FUN_00651520();
            goto LAB_00658f8e;
          }
          FUN_00654010();
          local_430 = local_430 + (uint)*(ushort *)(iVar3 + 0x12);
          iVar3 = thunk_FUN_00629220(_Src,0x2e);
        } while (iVar3 != 0);
      }
      iVar3 = FUN_00648f40(_Src);
      if (iVar3 == 0) {
LAB_00658f8e:
        param_2[1] = param_2[1] + -1;
        FUN_00651c90(local_200,0x200);
        FUN_00651600("Cannot find member : ");
        FUN_00651600(_Src);
        (**(code **)(*DAT_02dad2d0 + 0xc))
                  (1,0xf032edf1,local_200,".\\ResourceDatabase\\hkResourceHandle.cpp",0xd9);
        FUN_00651520();
      }
      else {
        *piVar2 = (int)_Src;
        piVar4 = (int *)FUN_00656130(local_430,iVar3);
        piVar2[2] = *piVar4;
        piVar2[3] = piVar4[1];
        piVar2[1] = *(int *)(local_434 + 4 + *(int *)(param_1 + 0x18));
      }
      local_434 = local_434 + 0xc;
      local_428 = local_428 + 1;
    } while (local_428 < *(int *)(param_1 + 0x1c));
  }
  return;
}

