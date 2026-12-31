// FUN_00435250  Windows 0x435250

void __thiscall FUN_00435250(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  undefined4 uVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 local_86 [6];
  undefined1 local_80 [52];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [64];
  
  iVar2 = *(int *)(*(int *)(param_2 + 0x208) + param_4 * 4);
  iVar3 = *(int *)(*(int *)(iVar2 + 0x928) + 4);
  uVar9 = *(uint *)(iVar3 + 0xa4);
  if ((((uVar9 & 0x10000) == 0) && ((uVar9 & 0xc) == 0)) &&
     ((*(uint *)(*(int *)(iVar3 + 0x14c) + 0xa0) & 0x100) == 0)) {
    FUN_00432e50(param_2,iVar2,local_80);
    iVar3 = *(int *)(*(int *)(iVar2 + 0x928) + 4);
    if ((-1 < *(int *)(*(int *)(iVar3 + 0x14c) + 0xa0)) ||
       (bVar7 = 1, *(int *)(*(int *)(iVar2 + 0x928) + 0x114) == 0)) {
      bVar7 = 0;
    }
    uVar9 = *(uint *)(iVar3 + 0xa4) >> 0xc & 3;
    if ((DAT_00861a18 == 0) ||
       (bVar5 = 1, (*(uint *)(*(int *)(iVar3 + 0x14c) + 0xa0) & 0x2000) == 0)) {
      bVar5 = 0;
    }
    iVar3 = (uint)bVar5 + ((uVar9 != 0) + 0x30056 + (uint)bVar7 * 2) * 2;
    puVar1 = (undefined4 *)(param_1 + iVar3 * 4);
    if (*(int *)(param_1 + 0x180280) != *(int *)(param_1 + iVar3 * 4)) {
      if (*(int *)(param_1 + 0x180280) != 0) {
        (**(code **)(**(int **)(param_1 + 0x18af74) + 0x108))(*(int **)(param_1 + 0x18af74));
        (**(code **)(**(int **)(param_1 + 0x18af74) + 0x10c))(*(int **)(param_1 + 0x18af74));
      }
      *(undefined4 *)(param_1 + 0x180280) = *puVar1;
      (**(code **)(**(int **)(param_1 + 0x18af74) + 0xe8))(*(int **)(param_1 + 0x18af74),*puVar1);
      (**(code **)(**(int **)(param_1 + 0x18af74) + 0xfc))
                (*(int **)(param_1 + 0x18af74),local_86 + -6,7);
      (**(code **)(**(int **)(param_1 + 0x18af74) + 0x100))(*(int **)(param_1 + 0x18af74),0);
    }
    if ((uVar9 != 0) && (*(int *)(*(int *)(*(int *)(iVar2 + 0x928) + 4) + 0x150) != 0)) {
      if (uVar9 == 1) {
        bVar7 = 8;
      }
      else {
        bVar7 = (-(uVar9 != 2) & 0x73U) + 0x88;
      }
      (**(code **)(**(int **)(param_1 + 0x18af74) + 0x78))
                (*(int **)(param_1 + 0x18af74),"alpha_ref",(float)bVar7 / 255.0);
      uVar6 = FUN_00454b40();
      FUN_0041ceb0(uVar6);
    }
    FUN_00433740(*(undefined4 *)(*(int *)(iVar2 + 0x928) + 0x24));
    puVar10 = local_80;
    D3DXMatrixMultiply(auStack_40,puVar10,param_3);
    (**(code **)(**(int **)(param_1 + 0x18af74) + 0xb0))
              (*(int **)(param_1 + 0x18af74),"matWorldViewProj",auStack_4c);
    if ((char)((uint)puVar10 >> 0x10) != '\0') {
      piVar4 = *(int **)(param_1 + 0x18af74);
      if (*(int *)(*(int *)(iVar2 + 0x928) + 0x114) == 0) {
        (**(code **)(*piVar4 + 0xb8))
                  (piVar4,"matWorldArray",*(undefined4 *)(param_1 + 0x180288),0x20);
      }
      else {
        (**(code **)(*piVar4 + 0xb8))
                  (piVar4,"matWorldArray",*(undefined4 *)(*(int *)(iVar2 + 0x928) + 0x114),
                   *(undefined4 *)(*(int *)(iVar2 + 0x928) + 0x110));
      }
    }
    iVar3 = *(int *)(iVar2 + 0x928);
    if (((char)((uint)puVar10 >> 0x18) == '\0') ||
       (*(int *)(iVar2 + 0x938) - *(int *)(iVar2 + 0x934) >> 2 == 0)) {
      cVar8 = '\0';
    }
    else {
      cVar8 = '\x01';
    }
    FUN_004347f0(*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x38),
                 *(undefined4 *)(iVar3 + 0x34),cVar8);
    FUN_004348b0(*(undefined4 *)(iVar3 + 0x48));
    if (cVar8 == '\0') {
      if (*(char *)(param_1 + 0x1c) != '\0') {
        (**(code **)(*DAT_00a6ed00 + 400))(DAT_00a6ed00,1,0,0,0);
        (**(code **)(*DAT_00a6ed00 + 0x198))(DAT_00a6ed00,0,1);
        (**(code **)(*DAT_00a6ed00 + 0x198))(DAT_00a6ed00,1,1);
        *(undefined1 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      }
    }
    else {
      uVar9 = *(int *)(iVar2 + 0x938) - *(int *)(iVar2 + 0x934) >> 2;
      if (*(uint *)(param_1 + 0x20) != uVar9) {
        (**(code **)(*DAT_00a6ed00 + 0x198))(DAT_00a6ed00,0,uVar9 | 0x40000000);
        *(uint *)(param_1 + 0x20) = uVar9;
      }
      (**(code **)(*DAT_00a6ed00 + 400))
                (DAT_00a6ed00,1,*(undefined4 *)(param_1 + 0x18af94),
                 ((**(int **)(iVar2 + 0x934) - param_1) + -0x24 >> 2) * 4,0x30);
      if (*(char *)(param_1 + 0x1c) == '\0') {
        (**(code **)(*DAT_00a6ed00 + 0x198))(DAT_00a6ed00,1,0x80000001);
      }
      *(undefined1 *)(param_1 + 0x1c) = 1;
    }
    (**(code **)(**(int **)(param_1 + 0x18af74) + 0x104))(*(int **)(param_1 + 0x18af74));
    (**(code **)(*DAT_00a6ed00 + 0x148))
              (DAT_00a6ed00,4,*(undefined4 *)(iVar3 + 0x3c),0,*(undefined4 *)(iVar3 + 0x918),
               *(undefined4 *)(iVar3 + 0x4c),*(int *)(iVar3 + 0x91c) / 3);
  }
  return;
}

