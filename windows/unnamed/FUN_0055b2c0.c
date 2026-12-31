// FUN_0055b2c0  Windows 0x55b2c0

void __fastcall FUN_0055b2c0(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float local_8;
  float local_4;
  
  if (*(int *)(param_1 + 0x533c) == 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x532c);
  iVar1 = *(int *)(*(int *)(param_1 + 0x5330) + 4);
  if (iVar1 != *(int *)(param_1 + 0x324 + iVar7 * 4)) {
    if (-1 < iVar1) {
      iVar2 = *(int *)(param_1 + 0x5328);
      if (iVar2 + 1 < iVar7) {
        uVar8 = *(undefined4 *)(param_1 + 0x32c + iVar2 * 4);
        local_8 = *(float *)(iVar2 * 0x10 + 0x1338 + param_1);
        local_4 = *(float *)(iVar2 * 0x10 + 0x133c + param_1);
      }
      else {
        local_8 = *(float *)(param_1 + 0x318);
        local_4 = *(float *)(param_1 + 0x31c);
        uVar8 = *(undefined4 *)(param_1 + 0x5340);
      }
      if (*(int *)(param_1 + 8) == *(int *)(DAT_008b82a0 + 0x6cc)) {
        fVar3 = 22500.0;
        uVar9 = 200;
      }
      else {
        fVar3 = 900.0;
        uVar9 = 10;
      }
      fVar4 = *(float *)(param_1 + 0x130) - local_8;
      fVar5 = *(float *)(param_1 + 0x134) - local_4;
      if ((fVar5 * fVar5 + fVar4 * fVar4 < fVar3) &&
         (cVar6 = FUN_0055a380(iVar1,*(undefined4 *)(param_1 + 0x130),
                               *(undefined4 *)(param_1 + 0x134),uVar8,&local_8,0,uVar9),
         cVar6 != '\0')) {
        *(int *)(param_1 + 0x5328) = iVar2 + 1;
      }
    }
    if (*(int *)(param_1 + 0x5328) < iVar7) {
      iVar7 = *(int *)(param_1 + 0x5328) * 0x10;
      *(undefined4 *)(param_1 + 800) = *(undefined4 *)(iVar7 + 0x1328 + param_1);
      *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(iVar7 + 0x132c + param_1);
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x533c) = 0;
  *(undefined4 *)(param_1 + 0x5344) = 0;
  return;
}

