// hkpConstraintData::getConstraintInfoUtil(hkpConstraintAtom const*, int, hkpConstraintData::ConstraintInfo&)  Linux 0x123c610

/* hkpConstraintData::getConstraintInfoUtil(hkpConstraintAtom const*, int,
   hkpConstraintData::ConstraintInfo&) */

void hkpConstraintData::getConstraintInfoUtil
               (hkpConstraintAtom *param_1,int param_2,ConstraintInfo *param_3)

{
  hkpConstraintAtom hVar1;
  int iVar2;
  undefined2 uVar3;
  hkpConstraintAtom *phVar4;
  
  *(int *)(param_3 + 0x18) = param_2;
  *(hkpConstraintAtom **)(param_3 + 0x10) = param_1;
  phVar4 = param_1 + param_2;
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0xc) = 0;
  *(undefined4 *)(param_3 + 4) = 0x20;
joined_r0x0123c643:
  if (phVar4 <= param_1) {
    return;
  }
  uVar3 = *(undefined2 *)param_1;
  do {
    switch(uVar3) {
    case 0:
      param_1 = (hkpConstraintAtom *)((ulong)(param_1 + 0xf) & 0xfffffffffffffff0);
      uVar3 = *(undefined2 *)param_1;
      break;
    case 1:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      goto switchD_0123c663_caseD_1;
    case 2:
      param_1 = param_1 + 0x90;
      goto joined_r0x0123c643;
    case 3:
      param_1 = param_1 + 0x30;
      goto joined_r0x0123c643;
    case 4:
      param_1 = param_1 + 0x70;
      goto joined_r0x0123c643;
    case 5:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x90;
      param_1 = param_1 + 0x10;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 3;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 3;
      *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + -0x10;
      goto joined_r0x0123c643;
    case 6:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x40;
      param_1 = param_1 + 0x20;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 0x40;
      goto joined_r0x0123c643;
    case 7:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x30;
      param_1 = param_1 + 0x10;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      goto joined_r0x0123c643;
    case 8:
    case 9:
    case 0x15:
    case 0x16:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x40;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      param_1 = param_1 + 0x10;
      goto joined_r0x0123c643;
    case 10:
    case 0xc:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x40;
      param_1 = param_1 + 0x10;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 2;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      goto joined_r0x0123c643;
    case 0xb:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x50;
      param_1 = param_1 + 0x20;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 2;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      goto joined_r0x0123c643;
    case 0xd:
      hVar1 = param_1[5];
      param_1 = param_1 + 0x10;
      *(uint *)(param_3 + 8) = *(int *)(param_3 + 8) + (uint)(byte)hVar1;
      *(uint *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + (uint)(byte)hVar1;
      *(uint *)(param_3 + 4) = *(int *)(param_3 + 4) + (uint)(byte)hVar1 * 0x20;
      goto joined_r0x0123c643;
    case 0xe:
    case 0xf:
    case 0x10:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x30;
      param_1 = param_1 + 0x20;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      goto joined_r0x0123c643;
    case 0x11:
      hVar1 = param_1[4];
      param_1 = param_1 + 0x10;
      iVar2 = (uint)(byte)hVar1 * 2;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + iVar2;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + iVar2;
      *(uint *)(param_3 + 4) = *(int *)(param_3 + 4) + ((uint)(byte)hVar1 + iVar2) * 0x10;
      goto joined_r0x0123c643;
    case 0x12:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x40;
      param_1 = param_1 + 0x20;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 2;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      goto joined_r0x0123c643;
    case 0x13:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0xc0;
      param_1 = param_1 + 0x60;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 6;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 6;
      goto joined_r0x0123c643;
    case 0x14:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x40;
      param_1 = param_1 + 0x40;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      goto joined_r0x0123c643;
    case 0x17:
      param_1 = param_1 + 0x10;
      goto joined_r0x0123c643;
    case 0x18:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x30;
      param_1 = param_1 + 0x10;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 3;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 3;
      *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 0x30;
      goto joined_r0x0123c643;
    case 0x19:
    case 0x1a:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x80;
      param_1 = param_1 + 0x60;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 3;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 3;
      *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 0x40;
      goto joined_r0x0123c643;
    default:
      if (phVar4 <= param_1) {
        return;
      }
      break;
    case 0x1c:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x70;
      param_1 = param_1 + 0x40;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      goto joined_r0x0123c643;
    case 0x1d:
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 0x70;
      param_1 = param_1 + 0x30;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 2;
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
      goto joined_r0x0123c643;
    }
  } while( true );
switchD_0123c663_caseD_1:
  param_1 = phVar4;
  goto joined_r0x0123c643;
}

