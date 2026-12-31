// hkpSimpleContactConstraintAtomUtil::allocateAtom(int, int, int, int)  Linux 0x1297db0

/* hkpSimpleContactConstraintAtomUtil::allocateAtom(int, int, int, int) */

void hkpSimpleContactConstraintAtomUtil::allocateAtom
               (int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  
  iVar1 = (param_2 + param_3) * 4;
  uVar4 = (iVar1 + 0x38) * param_1 + 0x3fU & 0xfffffff0;
  uVar2 = atomSizeRoundUp(uVar4);
  puVar3 = (undefined2 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar2);
  puVar3[1] = (short)uVar4;
  puVar3[3] = (short)param_1;
  *(char *)(puVar3 + 4) = (char)param_2;
  *(char *)((long)puVar3 + 9) = (char)param_3;
  *(char *)(puVar3 + 5) = (char)iVar1 + '\x18';
  puVar3[8] = 0;
  puVar3[9] = 3;
  *(undefined4 *)(puVar3 + 0xe) = 0;
  puVar3[6] = (short)param_4;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[10] = 0;
  *(undefined4 *)(puVar3 + 0x10) = 0;
  *(undefined4 *)(puVar3 + 0x12) = 0;
  *(undefined4 *)(puVar3 + 0x14) = 0;
  *(undefined4 *)(puVar3 + 0x16) = 0;
  *puVar3 = 0x1e;
  puVar3[2] = 0;
  return;
}

