// hkpSimpleConstraintContactMgr::processContactImpl(hkpCollidable const&, hkpCollidable const&, hkpProcessCollisionInput const&, hkpProcessCollisionData&)  Windows 0x6cecf0

void __thiscall
FUN_006cecf0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int local_414;
  int local_410;
  undefined4 *local_408;
  int local_404 [256];
  int local_4;
  
  uVar4 = *(short *)(param_1 + 0x12) - 1;
  if (*(short *)(param_1 + 0x12) == 0) {
    iVar5 = *(char *)(param_2 + 0x10) + param_2;
    iVar8 = *(char *)(param_3 + 0x10) + param_3;
    uVar4 = *(ushort *)(iVar5 + 0xa6);
    if (*(ushort *)(iVar8 + 0xa6) <= *(ushort *)(iVar5 + 0xa6)) {
      uVar4 = *(ushort *)(iVar8 + 0xa6);
    }
    puVar10 = (undefined4 *)*param_5;
    local_410 = param_3;
    local_414 = param_2;
    local_408 = param_5;
    piVar11 = local_404;
    local_4 = param_1;
    for (puVar6 = param_5 + 4; puVar6 < puVar10; puVar6 = puVar6 + 0xc) {
      bVar3 = *(byte *)(puVar6[8] + *(int *)(param_1 + 0x20));
      if (bVar3 == 0xff) {
        iVar9 = 0;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x3c);
        iVar9 = (uint)*(ushort *)(iVar9 + 6) * 0x20 + 0x30 +
                (uint)*(byte *)(iVar9 + 10) * (int)(short)(ushort)bVar3 + iVar9;
      }
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    FUN_006d0060(*(undefined4 *)(param_1 + 0xc),&local_414);
    if (*(short *)(iVar5 + 0x204) != 0) {
      FUN_006c9e90(iVar5,&local_414);
    }
    if (*(short *)(iVar8 + 0x204) != 0) {
      FUN_006c9e90(iVar8,&local_414);
    }
  }
  *(ushort *)(param_1 + 0x12) = uVar4;
  puVar6 = (undefined4 *)*param_5;
  puVar10 = param_5 + 4;
  if (3 < ((int)puVar6 + (0x2f - (int)puVar10)) / 0x30) {
    iVar5 = *(int *)(param_1 + 0x20);
    iVar8 = *(int *)(param_1 + 0x3c);
    param_5 = param_5 + 10;
    do {
      puVar7 = (undefined4 *)((uint)*(byte *)(param_5[2] + iVar5) * 0x20 + 0x30 + iVar8);
      *puVar7 = *puVar10;
      puVar7[1] = param_5[-5];
      puVar7[2] = param_5[-4];
      puVar7[3] = param_5[-3];
      puVar7[4] = param_5[-2];
      puVar7[5] = param_5[-1];
      puVar7[6] = *param_5;
      puVar7[7] = param_5[1];
      puVar7 = (undefined4 *)((uint)*(byte *)(param_5[0xe] + iVar5) * 0x20 + 0x30 + iVar8);
      *puVar7 = param_5[6];
      puVar7[1] = param_5[7];
      puVar7[2] = param_5[8];
      puVar7[3] = param_5[9];
      puVar7[4] = param_5[10];
      puVar7[5] = param_5[0xb];
      puVar7[6] = param_5[0xc];
      puVar7[7] = param_5[0xd];
      puVar7 = (undefined4 *)((uint)*(byte *)(param_5[0x1a] + iVar5) * 0x20 + 0x30 + iVar8);
      *puVar7 = param_5[0x12];
      puVar7[1] = param_5[0x13];
      puVar7[2] = param_5[0x14];
      puVar7[3] = param_5[0x15];
      puVar7[4] = param_5[0x16];
      puVar7[5] = param_5[0x17];
      puVar7[6] = param_5[0x18];
      puVar7[7] = param_5[0x19];
      puVar7 = (undefined4 *)((uint)*(byte *)(param_5[0x26] + iVar5) * 0x20 + 0x30 + iVar8);
      puVar10 = puVar10 + 0x30;
      *puVar7 = param_5[0x1e];
      puVar7[1] = param_5[0x1f];
      puVar7[2] = param_5[0x20];
      puVar7[3] = param_5[0x21];
      puVar7[4] = param_5[0x22];
      puVar7[5] = param_5[0x23];
      puVar7[6] = param_5[0x24];
      puVar7[7] = param_5[0x25];
      param_5 = param_5 + 0x30;
    } while ((int)puVar10 < (int)(puVar6 + -0x24));
  }
  if (puVar10 < puVar6) {
    iVar5 = *(int *)(param_1 + 0x20);
    iVar8 = *(int *)(param_1 + 0x3c);
    puVar7 = puVar10 + 6;
    do {
      uVar2 = *puVar10;
      puVar1 = (undefined4 *)((uint)*(byte *)(puVar7[2] + iVar5) * 0x20 + 0x30 + iVar8);
      puVar10 = puVar10 + 0xc;
      *puVar1 = uVar2;
      puVar1[1] = puVar7[-5];
      puVar1[2] = puVar7[-4];
      puVar1[3] = puVar7[-3];
      puVar1[4] = puVar7[-2];
      puVar1[5] = puVar7[-1];
      puVar1[6] = *puVar7;
      puVar1[7] = puVar7[1];
      puVar7 = puVar7 + 0xc;
    } while (puVar10 < puVar6);
  }
  return;
}

