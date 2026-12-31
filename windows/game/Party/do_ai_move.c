// Party::do_ai_move()  Windows 0x560680

void __fastcall FUN_00560680(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  undefined4 local_14;
  int local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)((int)param_1 + 0x533c) != 0) {
    if (*(int *)((int)param_1 + 0x5354) == 2) {
      uVar1 = *(undefined4 *)((int)param_1 + 0x5364);
      iVar6 = FUN_00548280(uVar1);
      if (iVar6 == 0) {
        *(undefined4 *)((int)param_1 + 0x5354) = 0;
      }
      else {
        iVar6 = FUN_004a6120(uVar1);
        if (*(int *)(iVar6 + 0x5330) != *(int *)((int)param_1 + 0x5360)) {
          *(undefined4 *)((int)param_1 + 0x533c) = 0;
          *(undefined4 *)((int)param_1 + 0x5344) = 1;
        }
      }
    }
    if ((*(int *)((int)param_1 + 0x533c) != 0) &&
       (FUN_0055b2c0(), *(int *)((int)param_1 + 0x533c) != 0)) {
      return;
    }
  }
  iVar6 = *(int *)((int)param_1 + 0x5354);
  if (iVar6 == 0) {
    *(undefined4 *)((int)param_1 + 800) = *(undefined4 *)((int)param_1 + 0x130);
    *(undefined4 *)((int)param_1 + 0x324) = *(undefined4 *)((int)param_1 + 0x134);
  }
  else if (iVar6 == 1) {
    *(undefined4 *)((int)param_1 + 800) = *(undefined4 *)((int)param_1 + 0x5358);
    *(undefined4 *)((int)param_1 + 0x324) = *(undefined4 *)((int)param_1 + 0x535c);
  }
  else if (iVar6 == 2) {
    uVar1 = *(undefined4 *)((int)param_1 + 0x5364);
    iVar6 = FUN_00548280(uVar1);
    if (iVar6 == 0) {
      *(undefined4 *)((int)param_1 + 0x5354) = 0;
    }
    else {
      iVar6 = FUN_004a6120(uVar1);
      *(undefined4 *)((int)param_1 + 800) = *(undefined4 *)(iVar6 + 0x130);
      *(undefined4 *)((int)param_1 + 0x324) = *(undefined4 *)(iVar6 + 0x134);
      *(undefined4 *)((int)param_1 + 0x5358) = *(undefined4 *)(iVar6 + 0x130);
      *(undefined4 *)((int)param_1 + 0x535c) = *(undefined4 *)(iVar6 + 0x134);
    }
  }
  else if ((iVar6 == 3) && (fVar8 = (float10)FUN_004043b0(), fVar8 < (float10)0.35)) {
    uVar1 = *(undefined4 *)((int)param_1 + 0x5364);
    iVar6 = FUN_00548280(uVar1);
    if ((iVar6 != 0) &&
       (iVar6 = FUN_004a6120(uVar1),
       fVar3 = *(float *)(iVar6 + 0x130) - *(float *)((int)param_1 + 0x130),
       fVar4 = *(float *)(iVar6 + 0x134) - *(float *)((int)param_1 + 0x134),
       *(float *)((int)param_1 + 0x2e4) * *(float *)((int)param_1 + 0x2e4) +
       *(float *)((int)param_1 + 0x2e8) * *(float *)((int)param_1 + 0x2e8) <
       fVar4 * fVar4 + fVar3 * fVar3)) {
      iVar6 = FUN_004a6120(*(undefined4 *)((int)param_1 + 0x5364));
      *(undefined4 *)((int)param_1 + 800) = *(undefined4 *)(iVar6 + 0x130);
      *(undefined4 *)((int)param_1 + 0x324) = *(undefined4 *)(iVar6 + 0x134);
      *(float *)((int)param_1 + 800) =
           *(float *)((int)param_1 + 0x2e4) + *(float *)((int)param_1 + 800);
      *(float *)((int)param_1 + 0x324) =
           *(float *)((int)param_1 + 0x2e8) + *(float *)((int)param_1 + 0x324);
      *(undefined4 *)((int)param_1 + 0x5358) = *(undefined4 *)((int)param_1 + 800);
      *(undefined4 *)((int)param_1 + 0x535c) = *(undefined4 *)((int)param_1 + 0x324);
    }
  }
  iVar6 = *(int *)((int)param_1 + 0x5354);
  if (iVar6 == 1) {
    iVar6 = *(int *)((int)param_1 + 0x5360);
  }
  else {
    if (iVar6 == 2) {
      uVar1 = *(undefined4 *)((int)param_1 + 0x5364);
      iVar7 = FUN_00548280(uVar1);
      if (iVar7 != 0) {
        iVar6 = FUN_004a6120(uVar1);
        iVar6 = *(int *)(iVar6 + 0x5330);
        *(int *)((int)param_1 + 0x5360) = iVar6;
        goto LAB_0056095f;
      }
    }
    if (iVar6 == 3) {
      uVar1 = *(undefined4 *)((int)param_1 + 0x5364);
      iVar6 = FUN_00548280(uVar1);
      if (iVar6 != 0) {
        iVar6 = FUN_004a6120(uVar1);
        iVar6 = *(int *)(iVar6 + 0x5330);
        *(int *)((int)param_1 + 0x5360) = iVar6;
        goto LAB_0056095f;
      }
    }
    iVar6 = *(int *)((int)param_1 + 0x5330);
  }
LAB_0056095f:
  iVar7 = 0;
  if (((*(int *)((int)param_1 + 0x5344) != 0) && (iVar6 != 0)) &&
     (*(int *)(*(int *)((int)param_1 + 0x5330) + 4) != *(int *)(iVar6 + 4))) {
    cVar5 = FUN_005605b0(param_1,*(int *)(iVar6 + 4),*(undefined4 *)((int)param_1 + 800),
                         *(undefined4 *)((int)param_1 + 0x324));
    if (cVar5 != '\0') {
      *(undefined4 *)((int)param_1 + 0x5348) = 0;
      *(undefined4 *)((int)param_1 + 0x5340) = *(undefined4 *)(iVar6 + 4);
      iVar6 = 10;
      local_10 = 10;
      local_14 = 10;
      if (*(int *)((int)param_1 + 8) == *(int *)(DAT_008b82a0 + 0x6cc)) {
        iVar6 = 100;
        local_10 = 100;
        local_14 = 0x96;
      }
      if (iVar6 != 0) {
        do {
          iVar6 = *(int *)(*(int *)((int)param_1 + 0x5330) + 4);
          if (iVar6 < 0) break;
          iVar2 = *(int *)((int)param_1 + 0x5328);
          if (*(int *)((int)param_1 + 0x532c) <= iVar2 + 1) break;
          local_8 = *(undefined4 *)(iVar2 * 0x10 + 0x1338 + (int)param_1);
          local_4 = *(undefined4 *)(iVar2 * 0x10 + 0x133c + (int)param_1);
          cVar5 = FUN_0055a380(iVar6,*(undefined4 *)((int)param_1 + 0x130),
                               *(undefined4 *)((int)param_1 + 0x134),
                               *(undefined4 *)((int)param_1 + iVar2 * 4 + 0x32c),&local_8,0,local_14
                              );
          if (cVar5 == '\0') break;
          iVar7 = iVar7 + 1;
          *(int *)((int)param_1 + 0x5328) = iVar2 + 1;
        } while (iVar7 < local_10);
      }
      *(undefined4 *)((int)param_1 + 0x533c) = 1;
      FUN_0055b2c0();
      return;
    }
    *(undefined4 *)((int)param_1 + 0x5348) = 1;
    *(undefined4 *)((int)param_1 + 0x5344) = 0;
  }
  return;
}

