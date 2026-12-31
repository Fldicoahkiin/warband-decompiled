// hkMeshPrimitiveUtil::copyAndRemapPrimitives(void const*, hkMeshSection::PrimitiveType, hkMeshSection::MeshSectionIndexType, int, void*, hkMeshSection::PrimitiveType, hkMeshSection::MeshSectionIndexType, int const*)  Linux 0x11d2f60

/* hkMeshPrimitiveUtil::copyAndRemapPrimitives(void const*, hkMeshSection::PrimitiveType,
   hkMeshSection::MeshSectionIndexType, int, void*, hkMeshSection::PrimitiveType,
   hkMeshSection::MeshSectionIndexType, int const*) */

void hkMeshPrimitiveUtil::copyAndRemapPrimitives
               (long param_1,int param_2,int param_3,int param_4,long param_5,int param_6,
               int param_7,long param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  int local_40;
  int local_3c;
  
  if (param_4 < 1) {
    return;
  }
  iVar9 = 0;
  local_3c = -1;
  uVar6 = 0;
  local_40 = -1;
  uVar11 = 0xffffffff;
  uVar14 = 0xffffffff;
  uVar12 = 0xffffffff;
  uVar5 = 0;
  iVar15 = -1;
  do {
    if (param_2 == 2) {
      if (param_1 == 0) {
        uVar13 = uVar6 + 1;
        uVar12 = uVar6;
      }
      else if (param_3 == 1) {
        uVar13 = (uint)*(ushort *)(param_1 + (long)(int)(uVar6 + 1) * 2);
        uVar12 = (uint)*(ushort *)(param_1 + (long)(int)uVar6 * 2);
      }
      else {
        uVar13 = *(uint *)(param_1 + (long)(int)(uVar6 + 1) * 4);
        uVar12 = *(uint *)(param_1 + (long)(int)uVar6 * 4);
      }
      uVar4 = uVar6 + 2;
      uVar8 = uVar13;
    }
    else {
      uVar4 = uVar6;
      uVar13 = uVar11;
      uVar8 = uVar14;
      if (param_2 < 3) {
        if (param_2 == 1) {
          if (param_1 == 0) {
            uVar12 = uVar6;
          }
          else if (param_3 == 1) {
            uVar12 = (uint)*(ushort *)(param_1 + (long)(int)uVar6 * 2);
          }
          else {
            uVar12 = *(uint *)(param_1 + (long)(int)uVar6 * 4);
          }
          uVar4 = uVar6 + 1;
          uVar13 = uVar12;
          uVar8 = uVar12;
        }
      }
      else if (param_2 == 3) {
LAB_011d30f0:
        if (param_1 == 0) {
          uVar4 = uVar6 + 3;
          uVar13 = uVar6 + 2;
          uVar8 = uVar6 + 1;
          uVar12 = uVar6;
        }
        else if (param_3 == 1) {
          uVar4 = uVar6 + 3;
          uVar13 = (uint)*(ushort *)(param_1 + (long)(int)(uVar6 + 2) * 2);
          uVar8 = (uint)*(ushort *)(param_1 + (long)(int)(uVar6 + 1) * 2);
          uVar12 = (uint)*(ushort *)(param_1 + (long)(int)uVar6 * 2);
        }
        else {
          uVar4 = uVar6 + 3;
          uVar13 = *(uint *)(param_1 + (long)(int)(uVar6 + 2) * 4);
          uVar8 = *(uint *)(param_1 + (long)(int)(uVar6 + 1) * 4);
          uVar12 = *(uint *)(param_1 + (long)(int)uVar6 * 4);
        }
      }
      else if (param_2 == 4) {
        if ((int)uVar12 < 0) goto LAB_011d30f0;
        if (param_1 == 0) {
          uVar8 = uVar6;
        }
        else if (param_3 == 1) {
          uVar8 = (uint)*(ushort *)(param_1 + (long)(int)uVar6 * 2);
        }
        else {
          uVar8 = *(uint *)(param_1 + (long)(int)uVar6 * 4);
        }
        uVar4 = uVar6 + 1;
        uVar12 = uVar14;
        if ((uVar5 & 1) == 0) {
          uVar13 = uVar8;
          uVar8 = uVar11;
        }
      }
    }
    uVar14 = uVar8;
    uVar11 = uVar13;
    uVar6 = uVar4;
    iVar1 = *(int *)(param_8 + (long)(int)uVar12 * 4);
    iVar2 = *(int *)(param_8 + (long)(int)uVar14 * 4);
    iVar3 = *(int *)(param_8 + (long)(int)uVar11 * 4);
    uVar7 = (undefined2)iVar1;
    uVar10 = (undefined2)iVar2;
    if (param_6 == 2) {
      if (param_5 != 0) {
        if (param_7 == 1) {
          *(undefined2 *)(param_5 + (long)iVar9 * 2) = uVar7;
          iVar15 = iVar9 + 1;
          iVar9 = iVar9 + 2;
          *(undefined2 *)(param_5 + (long)iVar15 * 2) = uVar10;
        }
        else {
          *(int *)(param_5 + (long)iVar9 * 4) = iVar1;
          iVar15 = iVar9 + 1;
          iVar9 = iVar9 + 2;
          *(int *)(param_5 + (long)iVar15 * 4) = iVar2;
        }
      }
    }
    else if (param_6 < 3) {
      if (param_6 == 1) {
LAB_011d3130:
        if (param_5 != 0) {
          if (param_7 == 1) {
            *(undefined2 *)(param_5 + (long)iVar9 * 2) = uVar7;
            iVar9 = iVar9 + 1;
          }
          else {
            *(int *)(param_5 + (long)iVar9 * 4) = iVar1;
            iVar9 = iVar9 + 1;
          }
        }
      }
    }
    else if (param_6 == 3) {
LAB_011d3158:
      if (param_5 != 0) {
        if (param_7 == 1) {
          *(undefined2 *)(param_5 + (long)iVar9 * 2) = uVar7;
          *(undefined2 *)(param_5 + (long)(iVar9 + 1) * 2) = uVar10;
          iVar15 = iVar9 + 2;
          iVar9 = iVar9 + 3;
          *(short *)(param_5 + (long)iVar15 * 2) = (short)iVar3;
        }
        else {
          *(int *)(param_5 + (long)iVar9 * 4) = iVar1;
          *(int *)(param_5 + (long)(iVar9 + 1) * 4) = iVar2;
          iVar15 = iVar9 + 2;
          iVar9 = iVar9 + 3;
          *(int *)(param_5 + (long)iVar15 * 4) = iVar3;
        }
      }
    }
    else if (param_6 == 4) {
      if (local_40 < 0) goto LAB_011d3158;
      if (((iVar1 != local_40) && (iVar1 != local_3c)) && (iVar1 != iVar15)) goto LAB_011d3130;
      if (((iVar2 == local_40) || (iVar2 == local_3c)) || (iVar2 == iVar15)) {
        if (param_5 != 0) {
          if (param_7 == 1) {
            *(short *)(param_5 + (long)iVar9 * 2) = (short)iVar3;
            iVar9 = iVar9 + 1;
          }
          else {
            *(int *)(param_5 + (long)iVar9 * 4) = iVar3;
            iVar9 = iVar9 + 1;
          }
        }
      }
      else if (param_5 != 0) {
        lVar16 = (long)iVar9;
        if (param_7 == 1) {
          *(undefined2 *)(param_5 + lVar16 * 2) = uVar10;
          iVar9 = iVar9 + 1;
        }
        else {
          iVar9 = iVar9 + 1;
          *(int *)(param_5 + lVar16 * 4) = iVar2;
        }
      }
    }
    if (uVar5 + 1 == param_4) {
      return;
    }
    uVar5 = uVar5 + 1;
    iVar15 = iVar3;
    local_40 = iVar1;
    local_3c = iVar2;
  } while( true );
}

