// FUN_005b63c0  Windows 0x5b63c0

void __thiscall FUN_005b63c0(int param_1,int *param_2)

{
  void *_Src;
  int *piVar1;
  rsize_t _DstSize;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  int *unaff_retaddr;
  int iStack_14;
  int iStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_005b5340(param_2,1);
  uVar2 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",uVar2);
  }
  uVar2 = FUN_004a1f70(uVar2);
  iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  uStack_c = 0;
  if (0 < *(int *)(iVar3 + 0x250)) {
    iVar6 = 0;
    iStack_14 = param_1 + 0x16254;
    do {
      uVar2 = uStack_c;
      if ((*(uint *)(*(int *)(*(int *)(iVar3 + 0x244) + 4 + iVar6) * 0xfc8 + 0x248 +
                    *(int *)(param_1 + 0x140f0)) & 0x10) == 0) {
        (**(code **)(*param_2 + 0x38))(&uStack_8);
        (**(code **)(*unaff_retaddr + 0x4c))(&uStack_8);
        if ((int)uVar2 < 0x20) {
          *(undefined4 *)(*(int *)(iVar3 + 0x244) + 0x18 + iVar6) = uStack_8;
          *(undefined4 *)(*(int *)(iVar3 + 0x244) + 0x14 + iVar6) = uStack_4;
          iStack_10 = 0x20;
          iVar5 = iStack_14;
          do {
            (**(code **)(*param_2 + 0x4c))(iVar5);
            iVar5 = iVar5 + 4;
            iStack_10 = iStack_10 + -1;
          } while (iStack_10 != 0);
          uVar2 = uStack_c;
        }
      }
      iStack_14 = iStack_14 + 0x80;
      uStack_c = uVar2 + 1;
      iVar6 = iVar6 + 0x20;
    } while ((int)uStack_c < *(int *)(iVar3 + 0x250));
  }
  uStack_c = FUN_004e05b0();
  if (uStack_c < *(uint *)(param_1 + 0x140c4)) {
    do {
      uVar2 = uStack_c;
      if (*(uint *)(param_1 + 0x140c4) <= uStack_c) {
        FUN_00455da0("Hash vector failed at index %d",uStack_c);
      }
      uVar4 = FUN_004a1f70(uVar2);
      if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x274 +
                       (uVar4 & 0xf) * 0x5d28)) {
        if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
          FUN_00455da0("Hash vector failed at index %d",uVar2);
        }
        uVar4 = FUN_004a1f70(uVar2);
        uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x274 +
                         (uVar4 & 0xf) * 0x5d28);
        if (((*(uint *)(param_1 + 0x140c4) <= uVar4) ||
            (uVar4 = FUN_004a1f70(uVar4), (int)uVar4 < 0)) ||
           (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar4 >> 4) * 4) + 4 +
                    (uVar4 & 0xf) * 0x5d28) != 1)) {
          if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
            FUN_00455da0("Hash vector failed at index %d",uVar2);
          }
          uVar4 = FUN_004a1f70(uVar2);
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x274 +
           (uVar4 & 0xf) * 0x5d28) = 0xffffffff;
        }
      }
      if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
        FUN_00455da0("Hash vector failed at index %d",uVar2);
      }
      uVar4 = FUN_004a1f70(uVar2);
      iVar6 = (uVar4 & 0xf) * 0x5d28;
      iVar3 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4);
      if (*(int *)(iVar3 + 0x26c + iVar6) - *(int *)(iVar3 + 0x268 + iVar6) >> 2 != 0) {
        if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
          FUN_00455da0("Hash vector failed at index %d",uVar2);
        }
        uVar4 = FUN_004a1f70(uVar2);
        iVar6 = (uVar4 & 0xf) * 0x5d28;
        iVar3 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4);
        iVar3 = *(int *)(iVar3 + 0x26c + iVar6) - *(int *)(iVar3 + 0x268 + iVar6) >> 2;
        while (iVar3 = iVar3 + -1, -1 < iVar3) {
          if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
            FUN_00455da0("Hash vector failed at index %d",uVar2);
          }
          uVar4 = FUN_004a1f70(uVar2);
          uVar4 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) +
                                     0x268 + (uVar4 & 0xf) * 0x5d28) + iVar3 * 4);
          if (((*(uint *)(param_1 + 0x140c4) <= uVar4) ||
              (uVar4 = FUN_004a1f70(uVar4), (int)uVar4 < 0)) ||
             (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar4 >> 4) * 4) + 4 +
                      (uVar4 & 0xf) * 0x5d28) != 1)) {
            if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
              FUN_00455da0("Hash vector failed at index %d",uVar2);
            }
            uVar4 = FUN_004a1f70(uVar2);
            _Dst = (void *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) +
                                     0x268 + (uVar4 & 0xf) * 0x5d28) + iVar3 * 4);
            if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
              FUN_00455da0("Hash vector failed at index %d",uVar2);
            }
            uVar4 = FUN_004a1f70(uVar2);
            iVar6 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x264 +
                    (uVar4 & 0xf) * 0x5d28;
            _Src = (void *)((int)_Dst + 4);
            iVar5 = *(int *)(iVar6 + 8) - (int)_Src >> 2;
            if (0 < iVar5) {
              _DstSize = iVar5 * 4;
              _memmove_s(_Dst,_DstSize,_Src,_DstSize);
            }
            piVar1 = (int *)(iVar6 + 8);
            *piVar1 = *piVar1 + -4;
          }
        }
      }
      FUN_004e0530(&uStack_c);
    } while (uStack_c < *(uint *)(param_1 + 0x140c4));
  }
  return;
}

