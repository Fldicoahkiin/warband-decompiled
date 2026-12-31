// hkpGsk::reduceDimensionExtended()  Linux 0x12c1f70

/* hkpGsk::reduceDimensionExtended() */

void __thiscall hkpGsk::reduceDimensionExtended(hkpGsk *this)

{
  hkpGsk *phVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  hkVector4f *phVar5;
  hkVector4f *phVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  float local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  ClosestLineSegLineSegResult local_88 [32];
  float local_68;
  
  iVar8 = *(int *)(this + 4);
  if (iVar8 == 3) {
    if (0 < *(int *)this) {
      iVar8 = 0;
      do {
        lVar7 = ((long)iVar8 + 2) * 0x10;
        iVar9 = checkTriangleBoundaries(this,this + lVar7,this + 0xa0,0);
        if (iVar9 == 7) {
          uVar3 = *(undefined8 *)(this + lVar7);
          uVar4 = *(undefined8 *)(this + lVar7 + 8);
          *(undefined4 *)this = 1;
          *(undefined8 *)(this + 0x20) = uVar3;
          *(undefined8 *)(this + 0x28) = uVar4;
          return;
        }
        iVar9 = *(int *)this;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
      iVar8 = *(int *)(this + 4);
      goto LAB_012c1f92;
    }
LAB_012c1f9b:
    local_ac = 1;
  }
  else {
    iVar9 = *(int *)this;
LAB_012c1f92:
    if (iVar9 != 3) goto LAB_012c1f9b;
    if (iVar8 < 1) {
      local_ac = 3;
      iVar8 = 1;
      goto LAB_012c1fb2;
    }
    iVar9 = 0;
    do {
      phVar1 = this + ((long)iVar9 + 10) * 0x10;
      iVar8 = checkTriangleBoundaries(this,phVar1,this + 0x20,0);
      if (iVar8 == 7) {
        uVar3 = *(undefined8 *)(this + ((long)iVar9 + 0xe) * 0x10 + 8);
        *(undefined8 *)(this + 0xe0) = *(undefined8 *)(this + ((long)iVar9 + 0xe) * 0x10);
        *(undefined8 *)(this + 0xe8) = uVar3;
        uVar3 = *(undefined8 *)phVar1;
        uVar4 = *(undefined8 *)(phVar1 + 8);
        *(undefined4 *)(this + 4) = 1;
        *(undefined8 *)(this + 0xa0) = uVar3;
        *(undefined8 *)(this + 0xa8) = uVar4;
        return;
      }
      iVar8 = *(int *)(this + 4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar8);
    if (*(int *)this != 3) goto LAB_012c1f9b;
    local_ac = 3;
  }
  iVar8 = (uint)(iVar8 == 3) * 2 + 1;
LAB_012c1fb2:
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_bc = 3.40282e+38;
  do {
    iVar9 = 0;
    phVar6 = (hkVector4f *)(this + ((long)local_b8 + 2) * 0x10);
    do {
      phVar5 = (hkVector4f *)(this + ((long)iVar9 + 10) * 0x10);
      phVar1 = this + ((long)(char)(&hkpCollideTriangleUtil::vertexToEdgeLut)[local_b8 + 2] + 2) *
                      0x10;
      local_a8 = *(float *)phVar1 - *(float *)phVar6;
      fStack_a4 = *(float *)(phVar1 + 4) - *(float *)(phVar6 + 4);
      fStack_a0 = *(float *)(phVar1 + 8) - *(float *)(phVar6 + 8);
      fStack_9c = *(float *)(phVar1 + 0xc) - *(float *)(phVar6 + 0xc);
      phVar1 = this + ((long)(char)(&hkpCollideTriangleUtil::vertexToEdgeLut)[iVar9 + 2] + 10) *
                      0x10;
      local_98 = *(float *)phVar1 - *(float *)phVar5;
      fStack_94 = *(float *)(phVar1 + 4) - *(float *)(phVar5 + 4);
      fStack_90 = *(float *)(phVar1 + 8) - *(float *)(phVar5 + 8);
      fStack_8c = *(float *)(phVar1 + 0xc) - *(float *)(phVar5 + 0xc);
      hkLineSegmentUtil::closestLineSegLineSeg
                (phVar6,(hkVector4f *)&local_a8,phVar5,(hkVector4f *)&local_98,local_88);
      if (local_68 < local_bc) {
        local_bc = local_68;
        local_b0 = local_b8;
        local_b4 = iVar9;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar8);
    local_b8 = local_b8 + 1;
  } while (local_b8 < local_ac);
  if (local_ac == 3) {
    iVar9 = *(int *)this;
    *(int *)this = iVar9 + -1;
    uVar3 = *(undefined8 *)(this + ((long)(iVar9 + -1) + 2) * 0x10 + 8);
    cVar2 = (&hkpCollideTriangleUtil::vertexToEdgeLut)[local_b0];
    *(undefined8 *)(this + ((long)cVar2 + 2) * 0x10) =
         *(undefined8 *)(this + ((long)(iVar9 + -1) + 2) * 0x10);
    *(undefined8 *)(this + ((long)cVar2 + 2) * 0x10 + 8) = uVar3;
  }
  if (iVar8 == 3) {
    iVar8 = *(int *)(this + 4);
    *(int *)(this + 4) = iVar8 + -1;
    uVar3 = *(undefined8 *)(this + ((long)(iVar8 + -1) + 0xe) * 0x10 + 8);
    cVar2 = (&hkpCollideTriangleUtil::vertexToEdgeLut)[local_b4];
    *(undefined8 *)(this + ((long)cVar2 + 0xe) * 0x10) =
         *(undefined8 *)(this + ((long)(iVar8 + -1) + 0xe) * 0x10);
    *(undefined8 *)(this + ((long)cVar2 + 0xe) * 0x10 + 8) = uVar3;
    uVar3 = *(undefined8 *)(this + ((long)*(int *)(this + 4) + 10) * 0x10 + 8);
    *(undefined8 *)(this + ((long)cVar2 + 10) * 0x10) =
         *(undefined8 *)(this + ((long)*(int *)(this + 4) + 10) * 0x10);
    *(undefined8 *)(this + ((long)cVar2 + 10) * 0x10 + 8) = uVar3;
  }
  return;
}

