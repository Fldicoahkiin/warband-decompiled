// hkpWorldConstraintUtil::addConstraint(hkpWorld*, hkpConstraintInstance*)  Windows 0x6d3eb0

void FUN_006d3eb0(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  void *_Src;
  uint uVar11;
  int *piVar12;
  int *piStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [4];
  undefined1 local_58 [12];
  short *psStack_4c;
  short sStack_48;
  int *piStack_44;
  uint auStack_40 [2];
  short *psStack_38;
  short sStack_34;
  byte bStack_32;
  byte bStack_31;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  bool bStack_29;
  
  piVar3 = piStack_80;
  FUN_00644790();
  (**(code **)(*(int *)param_2[3] + 0x3c))(local_58);
  psStack_38 = (short *)param_2[4];
  auStack_40[0] = param_2[5];
  auStack_40[1] = param_2[6];
  piStack_44 = param_2;
  if (psStack_38 == (short *)0x0) {
    psStack_38 = psStack_4c;
  }
  else {
    sStack_48 = psStack_38[8];
  }
  bStack_31 = *(byte *)(param_2 + 7);
  uStack_2a = *(char *)(auStack_40[0] + 0xe8) == '\x05';
  sStack_34 = sStack_48;
  if (!(bool)uStack_2a) {
    if ((*(char *)(auStack_40[1] + 0xe8) != '\x05') &&
       (*(int *)(auStack_40[0] + 200) != *(int *)(auStack_40[1] + 200))) {
      FUN_006c77a0(*(undefined4 *)(auStack_40[0] + 8),auStack_40[0],auStack_40[1]);
    }
    uStack_2a = *(char *)(auStack_40[0] + 0xe8) == '\x05';
  }
  uVar2 = auStack_40[(byte)uStack_2a];
  iVar7 = *(int *)(uVar2 + 200);
  param_2[2] = iVar7;
  piVar10 = (int *)(iVar7 + 0x1c);
  *piVar10 = *piVar10 + 1;
  bStack_29 = true;
  bStack_32 = 0;
  uStack_70 = uVar2;
  if (*psStack_38 == 1) {
    bStack_32 = 2;
    pcVar6 = (char *)(**(code **)(*(int *)param_2[3] + 0x34))((int)&uStack_7c + 3);
    if (*pcVar6 != '\0') {
      psStack_38 = (short *)((uint)psStack_38 | 0x40000);
    }
    iVar7 = (**(code **)(*param_2 + 0x18))();
    bStack_29 = iVar7 == 0;
  }
  else if (*psStack_38 == 0x14) {
    bStack_32 = 2;
  }
  if (param_2[4] != 0) {
    bVar5 = FUN_006b1d80(param_2[4],auStack_5c);
    bStack_32 = bStack_32 | bVar5;
  }
  uStack_2c = 0;
  uStack_2e = 0;
  uStack_30 = 0;
  param_2[0xc] = (int)&piStack_44;
  FUN_006c96b0(param_2,auStack_5c);
  piStack_74 = (int *)(uint)*(ushort *)(uVar2 + 0xac);
  piVar10 = (int *)(uVar2 + 0xa8);
  piStack_78 = (int *)0x0;
  if (piStack_74 != (int *)0x0) {
    piVar12 = (int *)*piVar10;
    while( true ) {
      if (bStack_31 < *(byte *)((int)piVar12 + 0x13)) break;
      if (bStack_31 <= *(byte *)((int)piVar12 + 0x13)) {
        if (((uint)piStack_44[0xd] < *(uint *)(*piVar12 + 0x34)) ||
           (((uint)piStack_44[0xd] <= *(uint *)(*piVar12 + 0x34) &&
            (*(uint *)((uStack_70 ^ auStack_40[1] ^ auStack_40[0]) + 0xd0) <
             *(uint *)((piVar12[2] ^ piVar12[1] ^ uStack_70) + 0xd0))))) break;
      }
      piStack_78 = (int *)((int)piStack_78 + 1);
      piVar12 = piVar12 + 0xc;
      if ((int)piStack_74 <= (int)piStack_78) break;
    }
  }
  uVar11 = -(uint)(*(ushort *)(uVar2 + 0xac) < (*(ushort *)(uVar2 + 0xae) & 0x3fff)) &
           (uint)piStack_78;
  FUN_006d4350(piStack_78,&piStack_44);
  if ((int)uVar11 < (int)(uint)*(ushort *)(uVar2 + 0xac)) {
    iVar7 = uVar11 * 0x30;
    do {
      *(int *)(*(int *)(*piVar10 + iVar7) + 0x30) = *piVar10 + iVar7;
      uVar11 = uVar11 + 1;
      iVar7 = iVar7 + 0x30;
    } while ((int)uVar11 < (int)(uint)*(ushort *)(uVar2 + 0xac));
  }
  piVar12 = (int *)param_2[0xc];
  piStack_74 = piVar12;
  (**(code **)(**(int **)(*piVar12 + 0xc) + 0x24))(*(undefined1 *)((int)param_2 + 0x1d),auStack_64);
  piVar4 = piStack_78;
  uStack_6c = uStack_6c + 0xf & 0xfffffff0;
  *(short *)(piVar12 + 8) = (short)uStack_6c;
  if (uStack_6c == 0) {
    piVar12[7] = 0;
  }
  else {
    piStack_74 = (int *)piStack_78[0x2f];
    iVar8 = piStack_78[0x30];
    piVar12 = piStack_78 + 0x2f;
    iVar7 = iVar8 + uStack_6c;
    if ((int)(piStack_78[0x31] & 0x3fffffffU) < iVar7) {
      FUN_00645390(piVar12,iVar7,1);
    }
    piVar4[0x30] = iVar8 + uStack_6c;
    _Src = (void *)*piVar12;
    uStack_70 = (int)_Src - (int)piStack_74;
    piStack_74 = (int *)0x0;
    if (0 < (int)piStack_80) {
      piStack_80 = (int *)0x0;
      piStack_78 = piVar3;
      piStack_74 = piVar3;
      do {
        iVar7 = *piVar10 + (int)piStack_80;
        if (*(int *)(iVar7 + 0x1c) != 0) {
          iVar8 = *(int *)(iVar7 + 0x1c) + uStack_70;
          *(int *)(iVar7 + 0x1c) = iVar8;
          _Src = (void *)((uint)*(ushort *)(iVar7 + 0x20) + iVar8);
        }
        piStack_80 = (int *)((int)piStack_80 + 0x30);
        piStack_78 = (int *)((int)piStack_78 + -1);
      } while (piStack_78 != (int *)0x0);
    }
    _memmove((void *)((uint)*(ushort *)(uStack_7c + 8) + (int)_Src),_Src,
             ((piVar4[0x30] - (uint)*(ushort *)(uStack_7c + 8)) - (int)_Src) + *piVar12);
    uVar1 = *(ushort *)(uStack_7c + 8);
    uStack_7c[7] = (int)_Src;
    iVar7 = (int)piStack_74 + 1;
    if (iVar7 < (int)(uint)*(ushort *)(uVar2 + 0xac)) {
      iVar8 = iVar7 * 0x30;
      do {
        iVar9 = *(int *)(*piVar10 + 0x1c + iVar8);
        if (iVar9 == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = iVar9 + uStack_70 + uVar1;
        }
        *(int *)(*piVar10 + iVar8 + 0x1c) = iVar9;
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0x30;
      } while (iVar7 < (int)(uint)*(ushort *)(uVar2 + 0xac));
    }
    piVar12 = uStack_7c;
  }
  (**(code **)(**(int **)(*piVar12 + 0xc) + 0x2c))(param_2,piVar12[7],(short)piVar12[8]);
  iVar7 = piVar12[2 - (uint)*(byte *)((int)piVar12 + 0x1a)];
  *(undefined2 *)((int)piVar12 + 0x22) = *(undefined2 *)(iVar7 + 0xb4);
  if (*(uint *)(iVar7 + 0xb4) == (*(uint *)(iVar7 + 0xb8) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar7 + 0xb0),4);
  }
  *(int **)(*(int *)(iVar7 + 0xb0) + *(int *)(iVar7 + 0xb4) * 4) = param_2;
  *(int *)(iVar7 + 0xb4) = *(int *)(iVar7 + 0xb4) + 1;
  return;
}

