// Map_window::set_context_menu(int)  Windows 0x58aa40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0058aa40(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  float afStack_138 [2];
  float fStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120 [36];
  undefined4 local_90 [36];
  
  FUN_00452e40(local_90);
  FUN_00452e40(local_120);
  bVar1 = true;
  if (*(int *)(param_1 + 0x41c) == 0) {
    if (param_2 == DAT_00861f9c) {
      if ((*(int *)(DAT_008b82a0 + 0x144c0) == DAT_00861f98) && (*(float *)(param_1 + 0x414) < 1.0))
      goto LAB_0058acf5;
      goto LAB_0058aaa5;
    }
  }
  else {
LAB_0058aaa5:
    if (param_2 == DAT_00861f9c) {
      bVar1 = false;
    }
  }
  DAT_00861f9c = param_2;
  DAT_00861f98 = *(int *)(DAT_008b82a0 + 0x144c0);
  *(undefined4 *)(param_1 + 0x414) = 0;
  if (DAT_0086cdb0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0086cdb0)(1);
  }
  iVar4 = DAT_008b82a0;
  DAT_0086cdb0 = (undefined4 *)0x0;
  _DAT_00870bdc = 0;
  if (-1 < *(int *)(param_1 + 0x41c)) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_2);
    }
    iVar7 = DAT_008b82a0;
    uVar2 = FUN_004a1f70(param_2);
    iVar3 = (uVar2 & 0xf) * 0x5d28;
    iVar4 = *(int *)(*(int *)(iVar4 + 0x140b8) + ((int)uVar2 >> 4) * 4);
    fStack_130 = *(float *)(iVar4 + 0x130 + iVar3);
    iVar3 = iVar4 + 0x130 + iVar3;
    uStack_12c = *(undefined4 *)(iVar3 + 4);
    uStack_128 = *(undefined4 *)(iVar3 + 8);
    uStack_124 = *(undefined4 *)(iVar3 + 0xc);
    if (*(int *)(param_1 + 0x41c) == 0) {
      if (DAT_00a6f25c == 0) {
        fVar8 = (float10)FUN_005475c0(param_2,*(undefined4 *)(iVar7 + 0x6cc));
        afStack_138[0] = (float)fVar8;
        uVar5 = FUN_00559a60(afStack_138[0],1);
      }
      else {
        iVar4 = FUN_004a6120(param_2);
        uVar5 = *(undefined4 *)
                 (*(int *)(iVar4 + 0x1f0) * 0xca4 + 0x128 + *(int *)(DAT_008b82a0 + 0x1413c));
      }
      uVar9 = 0x3cac0831;
      FUN_004a6120(param_2);
      uVar6 = FUN_00542fc0(uVar9,uVar5);
      FUN_004631d0(uVar6,uVar9,uVar5);
      iVar4 = 0;
      if (0 < *(int *)(DAT_008b82a0 + 0x144bc)) {
        iVar3 = 0;
        do {
          FUN_004631d0(iVar3 + 0x144c4 + DAT_008b82a0,0x3c75c28f,
                       (-(uint)(*(int *)(DAT_008b82a0 + 0x144c0) != iVar4) & 0xffff) - 0x10000);
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x90;
        } while (iVar4 < *(int *)(DAT_008b82a0 + 0x144bc));
      }
    }
    else if ((*(int *)(param_1 + 0x41c) == 1) && (iVar4 = 0, 0 < *(int *)(iVar7 + 0x144bc))) {
      iVar3 = 0;
      do {
        FUN_004631d0(iVar7 + 0x144c4 + iVar3,0x3c75c28f,
                     (-(uint)(*(int *)(iVar7 + 0x144c0) != iVar4) & 0xffff) - 0x10000);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x90;
        iVar7 = DAT_008b82a0;
      } while (iVar4 < *(int *)(DAT_008b82a0 + 0x144bc));
    }
    if (bVar1) {
      FUN_0053eef0(*(void **)(param_1 + 0x140),afStack_138,&fStack_130);
      FUN_00459ec0(afStack_138);
    }
  }
LAB_0058acf5:
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

