// hkpSimpleContactConstraintAtomUtil::optimizeCapacity(hkpSimpleContactConstraintAtom*, int, hkPadSpu<bool>&)  Linux 0x1298200

/* hkpSimpleContactConstraintAtomUtil::optimizeCapacity(hkpSimpleContactConstraintAtom*, int,
   hkPadSpu<bool>&) */

hkpSimpleContactConstraintAtom *
hkpSimpleContactConstraintAtomUtil::optimizeCapacity
          (hkpSimpleContactConstraintAtom *param_1,int param_2,hkPadSpu *param_3)

{
  undefined4 uVar1;
  hkpSimpleContactConstraintAtom *phVar2;
  undefined8 *in_FS_OFFSET;
  
  phVar2 = param_1;
  if ((int)((param_2 + (uint)*(ushort *)(param_1 + 4)) * 2) <= (int)(uint)*(ushort *)(param_1 + 6))
  {
    phVar2 = (hkpSimpleContactConstraintAtom *)
             allocateAtom((int)(uint)*(ushort *)(param_1 + 6) >> 1,(uint)(byte)param_1[8],
                          (uint)(byte)param_1[9],(uint)*(ushort *)(param_1 + 0xc));
    copyContents(phVar2,param_1);
    uVar1 = atomSizeRoundUp((uint)*(ushort *)(param_1 + 2));
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,uVar1);
    *param_3 = (hkPadSpu)0x1;
  }
  return phVar2;
}

