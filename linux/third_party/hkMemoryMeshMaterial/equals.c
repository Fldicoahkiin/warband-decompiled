// hkMemoryMeshMaterial::equals(hkMeshMaterial const*)  Linux 0x11cf0e0

/* hkMemoryMeshMaterial::equals(hkMeshMaterial const*) */

ulong __thiscall hkMemoryMeshMaterial::equals(hkMemoryMeshMaterial *this,hkMeshMaterial *param_1)

{
  float fVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  hkClass *phVar5;
  hkClass *phVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  long *plVar12;
  float fVar13;
  
  phVar5 = (hkClass *)(**(code **)(*(long *)param_1 + 0x18))(param_1);
  phVar6 = (hkClass *)staticClass();
  uVar7 = hkReflect::Detail::typesEqual(phVar6,phVar5);
  if ((char)uVar7 == '\0') {
    return uVar7;
  }
  fVar1 = *(float *)(this + 0x7c);
  fVar13 = (float)(**(code **)(*(long *)param_1 + 0xa8))(param_1);
  if ((fVar1 == fVar13) &&
     (fVar1 = *(float *)(this + 0x78),
     fVar13 = (float)(**(code **)(*(long *)param_1 + 0x98))(param_1), fVar1 == fVar13)) {
    pcVar11 = (char *)(*(ulong *)(this + 0x10) & 0xfffffffffffffffe);
    pcVar10 = (char *)(*(ulong *)(param_1 + 0x10) & 0xfffffffffffffffe);
    if ((pcVar10 == (char *)0x0) || (pcVar11 == (char *)0x0)) {
      if (pcVar11 != (char *)0x0) {
        return 0;
      }
      if (pcVar10 != (char *)0x0) {
        return 0;
      }
    }
    else {
      iVar4 = hkString::strCmp(pcVar11,pcVar10);
      if (iVar4 != 0) {
        return 0;
      }
    }
    if (*(int *)(this + 0x20) == *(int *)(param_1 + 0x20)) {
      uVar3 = *(int *)(this + 0x20) - 1;
      if (-1 < (int)uVar3) {
        lVar8 = (long)(int)uVar3;
        uVar7 = (ulong)uVar3;
        lVar9 = lVar8 * 8;
        do {
          if (*(long **)(*(long *)(this + 0x18) + lVar9) == (long *)0x0) {
            plVar12 = (long *)0x0;
LAB_011cf1dc:
            uVar3 = (**(code **)(*plVar12 + 0xa0))
                              (plVar12,*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar9));
            if ((char)uVar3 == '\0') {
              return 0;
            }
          }
          else {
            uVar3 = (**(code **)(**(long **)(*(long *)(this + 0x18) + lVar9) + 0x78))();
            if (uVar3 != 0xc) {
              plVar12 = *(long **)(*(long *)(this + 0x18) + lVar9);
              goto LAB_011cf1dc;
            }
          }
          lVar9 = lVar9 + -8;
        } while (lVar9 != (lVar8 - uVar7) * 8 + -8);
      }
      auVar2._4_4_ = -(uint)((*(float *)(this + 0x34) == *(float *)(param_1 + 0x34) &&
                             *(float *)(this + 0x44) == *(float *)(param_1 + 0x44)) &&
                            (*(float *)(this + 100) == *(float *)(param_1 + 100) &&
                            *(float *)(this + 0x54) == *(float *)(param_1 + 0x54)));
      auVar2._0_4_ = -(uint)((*(float *)(this + 0x30) == *(float *)(param_1 + 0x30) &&
                             *(float *)(this + 0x40) == *(float *)(param_1 + 0x40)) &&
                            (*(float *)(this + 0x60) == *(float *)(param_1 + 0x60) &&
                            *(float *)(this + 0x50) == *(float *)(param_1 + 0x50)));
      auVar2._8_4_ = -(uint)((*(float *)(this + 0x38) == *(float *)(param_1 + 0x38) &&
                             *(float *)(this + 0x48) == *(float *)(param_1 + 0x48)) &&
                            (*(float *)(this + 0x68) == *(float *)(param_1 + 0x68) &&
                            *(float *)(this + 0x58) == *(float *)(param_1 + 0x58)));
      auVar2._12_4_ =
           -(uint)((*(float *)(this + 0x3c) == *(float *)(param_1 + 0x3c) &&
                   *(float *)(this + 0x4c) == *(float *)(param_1 + 0x4c)) &&
                  (*(float *)(this + 0x6c) == *(float *)(param_1 + 0x6c) &&
                  *(float *)(this + 0x5c) == *(float *)(param_1 + 0x5c)));
      iVar4 = movmskps(uVar3,auVar2);
      return (ulong)CONCAT31((int3)((uint)iVar4 >> 8),iVar4 == 0xf);
    }
  }
  return 0;
}

