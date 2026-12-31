// hkMeshPrimitiveUtil::copyPrimitives(void const*, hkMeshSection::PrimitiveType, hkMeshSection::MeshSectionIndexType, int, void*, hkMeshSection::PrimitiveType, hkMeshSection::MeshSectionIndexType, int)  Linux 0x11d2b40

/* hkMeshPrimitiveUtil::copyPrimitives(void const*, hkMeshSection::PrimitiveType,
   hkMeshSection::MeshSectionIndexType, int, void*, hkMeshSection::PrimitiveType,
   hkMeshSection::MeshSectionIndexType, int) */

void hkMeshPrimitiveUtil::copyPrimitives
               (long param_1,int param_2,int param_3,int param_4,long param_5,int param_6,
               int param_7,int param_8)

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
  int iVar13;
  long lVar14;
  int local_40;
  int local_3c;
  
  if (param_4 < 1) {
    return;
  }
  iVar9 = 0;
  local_3c = -1;
  uVar5 = 0;
  local_40 = -1;
  uVar11 = 0xffffffff;
  uVar6 = 0xffffffff;
  uVar4 = 0;
  uVar12 = 0xffffffff;
  iVar13 = -1;
  do {
    if (param_2 == 2) {
      if (param_1 == 0) {
        uVar12 = uVar5 + 1;
        uVar6 = uVar5;
      }
      else if (param_3 == 1) {
        uVar12 = (uint)*(ushort *)(param_1 + (long)(int)(uVar5 + 1) * 2);
        uVar6 = (uint)*(ushort *)(param_1 + (long)(int)uVar5 * 2);
      }
      else {
        uVar12 = *(uint *)(param_1 + (long)(int)(uVar5 + 1) * 4);
        uVar6 = *(uint *)(param_1 + (long)(int)uVar5 * 4);
      }
      uVar5 = uVar5 + 2;
      uVar11 = uVar12;
    }
    else if (param_2 < 3) {
      if (param_2 == 1) {
        if (param_1 == 0) {
          uVar6 = uVar5;
        }
        else if (param_3 == 1) {
          uVar6 = (uint)*(ushort *)(param_1 + (long)(int)uVar5 * 2);
        }
        else {
          uVar6 = *(uint *)(param_1 + (long)(int)uVar5 * 4);
        }
        uVar5 = uVar5 + 1;
        uVar12 = uVar6;
        uVar11 = uVar6;
      }
    }
    else if (param_2 == 3) {
LAB_011d2cc0:
      if (param_1 == 0) {
        uVar6 = uVar5;
        uVar12 = uVar5 + 1;
        uVar11 = uVar5 + 2;
        uVar5 = uVar5 + 3;
      }
      else if (param_3 == 1) {
        uVar6 = (uint)*(ushort *)(param_1 + (long)(int)uVar5 * 2);
        uVar12 = (uint)*(ushort *)(param_1 + (long)(int)(uVar5 + 1) * 2);
        uVar11 = (uint)*(ushort *)(param_1 + (long)(int)(uVar5 + 2) * 2);
        uVar5 = uVar5 + 3;
      }
      else {
        uVar6 = *(uint *)(param_1 + (long)(int)uVar5 * 4);
        uVar12 = *(uint *)(param_1 + (long)(int)(uVar5 + 1) * 4);
        uVar11 = *(uint *)(param_1 + (long)(int)(uVar5 + 2) * 4);
        uVar5 = uVar5 + 3;
      }
    }
    else if (param_2 == 4) {
      if ((int)uVar6 < 0) goto LAB_011d2cc0;
      if (param_1 == 0) {
        uVar8 = uVar5;
      }
      else if (param_3 == 1) {
        uVar8 = (uint)*(ushort *)(param_1 + (long)(int)uVar5 * 2);
      }
      else {
        uVar8 = *(uint *)(param_1 + (long)(int)uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
      uVar6 = uVar12;
      uVar12 = uVar8;
      if ((uVar4 & 1) == 0) {
        uVar12 = uVar11;
        uVar11 = uVar8;
      }
    }
    iVar1 = param_8 + uVar11;
    iVar2 = param_8 + uVar12;
    iVar3 = param_8 + uVar6;
    uVar10 = (undefined2)iVar2;
    uVar7 = (undefined2)iVar3;
    if (param_6 == 2) {
      if (param_5 != 0) {
        if (param_7 == 1) {
          *(undefined2 *)(param_5 + (long)iVar9 * 2) = uVar7;
          iVar13 = iVar9 + 1;
          iVar9 = iVar9 + 2;
          *(undefined2 *)(param_5 + (long)iVar13 * 2) = uVar10;
        }
        else {
          *(int *)(param_5 + (long)iVar9 * 4) = iVar3;
          iVar13 = iVar9 + 1;
          iVar9 = iVar9 + 2;
          *(int *)(param_5 + (long)iVar13 * 4) = iVar2;
        }
      }
    }
    else if (param_6 < 3) {
      if (param_6 == 1) {
LAB_011d2d00:
        if (param_5 != 0) {
          if (param_7 == 1) {
            *(undefined2 *)(param_5 + (long)iVar9 * 2) = uVar7;
            iVar9 = iVar9 + 1;
          }
          else {
            *(int *)(param_5 + (long)iVar9 * 4) = iVar3;
            iVar9 = iVar9 + 1;
          }
        }
      }
    }
    else if (param_6 == 3) {
LAB_011d2d28:
      if (param_5 != 0) {
        if (param_7 == 1) {
          *(undefined2 *)(param_5 + (long)iVar9 * 2) = uVar7;
          *(undefined2 *)(param_5 + (long)(iVar9 + 1) * 2) = uVar10;
          iVar13 = iVar9 + 2;
          iVar9 = iVar9 + 3;
          *(short *)(param_5 + (long)iVar13 * 2) = (short)iVar1;
        }
        else {
          *(int *)(param_5 + (long)iVar9 * 4) = iVar3;
          *(int *)(param_5 + (long)(iVar9 + 1) * 4) = iVar2;
          iVar13 = iVar9 + 2;
          iVar9 = iVar9 + 3;
          *(int *)(param_5 + (long)iVar13 * 4) = iVar1;
        }
      }
    }
    else if (param_6 == 4) {
      if (local_40 < 0) goto LAB_011d2d28;
      if (((iVar3 != local_40) && (iVar3 != local_3c)) && (iVar3 != iVar13)) goto LAB_011d2d00;
      if (((iVar2 == local_40) || (iVar2 == local_3c)) || (iVar2 == iVar13)) {
        if (param_5 != 0) {
          if (param_7 == 1) {
            *(short *)(param_5 + (long)iVar9 * 2) = (short)iVar1;
            iVar9 = iVar9 + 1;
          }
          else {
            *(int *)(param_5 + (long)iVar9 * 4) = iVar1;
            iVar9 = iVar9 + 1;
          }
        }
      }
      else if (param_5 != 0) {
        lVar14 = (long)iVar9;
        if (param_7 == 1) {
          *(undefined2 *)(param_5 + lVar14 * 2) = uVar10;
          iVar9 = iVar9 + 1;
        }
        else {
          iVar9 = iVar9 + 1;
          *(int *)(param_5 + lVar14 * 4) = iVar2;
        }
      }
    }
    if (uVar4 + 1 == param_4) {
      return;
    }
    uVar4 = uVar4 + 1;
    local_40 = iVar3;
    local_3c = iVar2;
    iVar13 = iVar1;
  } while( true );
}

