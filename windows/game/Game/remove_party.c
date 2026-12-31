// Game::remove_party(int)  Windows 0x54bec0

/* WARNING: Removing unreachable block (ram,0x0054c104) */

void __thiscall FUN_0054bec0(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (((param_2 < *(uint *)(param_1 + 0x140c4)) && (uVar2 = FUN_004a1f70(param_2), -1 < (int)uVar2))
     && (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar2 >> 4) * 4) + 4 +
                 (uVar2 & 0xf) * 0x5d28) == 1)) {
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_2);
    }
    uVar2 = FUN_004a1f70(param_2);
    iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
    if (-1 < *(int *)(iVar3 + 0x274)) {
      iVar4 = FUN_00548280(*(int *)(iVar3 + 0x274));
      if (iVar4 != 0) {
        FUN_0054b5f0(param_2);
      }
      *(undefined4 *)(iVar3 + 0x274) = 0xffffffff;
    }
    uVar2 = param_2;
    if ((*(int *)(iVar3 + 0x26c) - *(int *)(iVar3 + 0x268) & 0xfffffffcU) != 0) {
      uVar6 = 0;
      if (*(int *)(iVar3 + 0x26c) - *(int *)(iVar3 + 0x268) >> 2 != 0) {
        do {
          uVar2 = *(uint *)(*(int *)(iVar3 + 0x268) + uVar6 * 4);
          if (((uVar2 < *(uint *)(param_1 + 0x140c4)) &&
              (uVar5 = FUN_004a1f70(uVar2), -1 < (int)uVar5)) &&
             (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar5 >> 4) * 4) + 4 +
                      (uVar5 & 0xf) * 0x5d28) == 1)) {
            if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
            }
            uVar2 = FUN_004a1f70(uVar2);
            *(undefined4 *)
             (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x274 +
             (uVar2 & 0xf) * 0x5d28) = 0xffffffff;
            uVar2 = *(uint *)(*(int *)(iVar3 + 0x268) + uVar6 * 4);
            if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
            }
            uVar2 = FUN_004a1f70(uVar2);
            *(undefined1 *)
             (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x278 +
             (uVar2 & 0xf) * 0x5d28) = 0;
            uVar2 = *(uint *)(*(int *)(iVar3 + 0x268) + uVar6 * 4);
            if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
            }
            uVar2 = FUN_004a1f70(uVar2);
            *(undefined1 *)
             (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x260 +
             (uVar2 & 0xf) * 0x5d28) = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(*(int *)(iVar3 + 0x26c) - *(int *)(iVar3 + 0x268) >> 2));
        uVar2 = param_4;
      }
      if (*(int *)(iVar3 + 0x268) != *(int *)(iVar3 + 0x26c)) {
        *(int *)(iVar3 + 0x26c) = *(int *)(iVar3 + 0x268);
        uVar2 = param_4;
      }
    }
    if (-1 < *(int *)(iVar3 + 0x210)) {
      piVar1 = (int *)(*(int *)(iVar3 + 0x210) * 0x1b0 + 0x138 + DAT_008b858c);
      *piVar1 = *piVar1 + 1;
    }
    param_4 = FUN_004e05b0();
    if (param_4 < *(uint *)(param_2 + 0x140c4)) {
      do {
        uVar6 = param_4;
        if (*(uint *)(param_1 + 0x140c4) <= param_4) {
          FUN_00455da0("Hash vector failed at index %d",(char)param_4);
        }
        uVar6 = FUN_004a1f70(uVar6);
        iVar3 = (uVar6 & 0xf) * 0x5d28 +
                *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar6 >> 4) * 4);
        if (*(uint *)(iVar3 + 0x274) == uVar2) {
          *(undefined4 *)(iVar3 + 0x274) = 0xffffffff;
        }
        FUN_004e0530(&param_4);
      } while (param_4 < *(uint *)(param_2 + 0x140c4));
    }
    FUN_0055a2b0();
    uVar6 = FUN_004a1f70(uVar2);
    if ((-1 < (int)uVar6) && ((int)uVar6 < *(int *)(param_1 + 0x140a0))) {
      *(undefined4 *)
       (*(int *)(*(int *)(param_1 + 0x140b8) + (uVar6 >> 4) * 4) + 4 + (uVar6 & 0xf) * 0x5d28) = 2;
    }
    param_4 = FUN_004e05b0();
    if (param_4 < *(uint *)(param_2 + 0x140c4)) {
      do {
        uVar6 = param_4;
        if (*(uint *)(param_1 + 0x140c4) <= param_4) {
          FUN_00455da0("Hash vector failed at index %d",(char)param_4);
        }
        uVar6 = FUN_004a1f70(uVar6);
        iVar3 = (uVar6 & 0xf) * 0x5d28 +
                *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar6 >> 4) * 4);
        if (*(uint *)(iVar3 + 0x2d4) == uVar2) {
          *(undefined4 *)(iVar3 + 0x2d0) = 0;
          *(undefined4 *)(iVar3 + 0x2d4) = 0xffffffff;
        }
        if (*(uint *)(iVar3 + 0x298) == uVar2) {
          *(undefined4 *)(iVar3 + 0x294) = 0;
          *(undefined4 *)(iVar3 + 0x298) = 0xffffffff;
        }
        FUN_004e0530(&param_4);
      } while (param_4 < *(uint *)(param_2 + 0x140c4));
    }
  }
  return;
}

