// Game::detach_party(int)  Windows 0x54b5f0

void __thiscall FUN_0054b5f0(int param_1,uint param_2)

{
  int *piVar1;
  rsize_t _DstSize;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *_Dst;
  char cVar5;
  
  cVar5 = (char)param_2;
  if (*(uint *)(param_1 + 0x140c4) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",cVar5);
  }
  if (param_2 < *(uint *)(param_1 + 0x140c4)) {
    uVar2 = FUN_004a1f70(param_2);
    if ((-1 < (int)uVar2) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar2 >> 4) * 4) + 4 +
                (uVar2 & 0xf) * 0x5d28) == 1)) {
      if (*(uint *)(param_1 + 0x140c4) <= param_2) {
        FUN_00455da0("Hash vector failed at index %d",cVar5);
      }
      uVar2 = FUN_004a1f70(param_2);
      iVar3 = FUN_00548280(*(undefined4 *)
                            (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x274 +
                            (uVar2 & 0xf) * 0x5d28));
      if (iVar3 != 0) {
        iVar3 = FUN_004a6120(param_2);
        iVar3 = FUN_004a6120(*(undefined4 *)(iVar3 + 0x274));
        _Dst = *(uint **)(iVar3 + 0x268);
        while( true ) {
          if (*(uint *)(param_1 + 0x140c4) <= param_2) {
            FUN_00455da0("Hash vector failed at index %d",cVar5);
          }
          uVar2 = FUN_004a1f70(param_2);
          uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x274 +
                           (uVar2 & 0xf) * 0x5d28);
          if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
            FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
          }
          uVar2 = FUN_004a1f70(uVar2);
          if (*(uint **)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x26c +
                        (uVar2 & 0xf) * 0x5d28) <= _Dst) goto LAB_0054b7e6;
          if (*_Dst == param_2) break;
          _Dst = _Dst + 1;
        }
        if (*(uint *)(param_1 + 0x140c4) <= param_2) {
          FUN_00455da0("Hash vector failed at index %d",cVar5);
        }
        uVar2 = FUN_004a1f70(param_2);
        uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x274 +
                         (uVar2 & 0xf) * 0x5d28);
        if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
        }
        uVar2 = FUN_004a1f70(uVar2);
        iVar3 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x264 +
                (uVar2 & 0xf) * 0x5d28;
        iVar4 = *(int *)(iVar3 + 8) - (int)(_Dst + 1) >> 2;
        if (0 < iVar4) {
          _DstSize = iVar4 * 4;
          _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
        }
        piVar1 = (int *)(iVar3 + 8);
        *piVar1 = *piVar1 + -4;
LAB_0054b7e6:
        iVar3 = FUN_004a6120(param_2);
        iVar3 = FUN_004a6120(*(undefined4 *)(iVar3 + 0x274));
        *(undefined1 *)(iVar3 + 0x260) = 1;
        iVar3 = FUN_004a6120(param_2);
        *(undefined1 *)(iVar3 + 0x278) = 0;
        iVar3 = FUN_004a6120(param_2);
        *(undefined1 *)(iVar3 + 0x260) = 1;
        iVar3 = FUN_004a6120(param_2);
        *(undefined4 *)(iVar3 + 0x274) = 0xffffffff;
        return;
      }
      iVar3 = FUN_004a6120(param_2);
      *(undefined4 *)(iVar3 + 0x274) = 0xffffffff;
    }
  }
  return;
}

