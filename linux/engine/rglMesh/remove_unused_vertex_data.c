// rglMesh::remove_unused_vertex_data()  Linux 0xe0c700

/* rglMesh::remove_unused_vertex_data() */

int __thiscall rglMesh::remove_unused_vertex_data(rglMesh *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  ushort *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  
  lVar14 = *(long *)(this + 0x1f0);
  lVar7 = *(long *)(this + 0x1e8);
  uVar13 = (lVar14 - lVar7 >> 3) * -0x5555555555555555;
  if (uVar13 == 0) {
    iVar17 = 0;
  }
  else {
    uVar16 = 0;
    uVar12 = 0;
    iVar17 = 0;
    do {
      puVar4 = *(ushort **)(this + 0x220);
      puVar10 = *(ushort **)(this + 0x218);
      uVar15 = ((long)puVar4 - (long)puVar10 >> 1) * -0x5555555555555555;
      if (uVar15 == 0) {
LAB_00e0c810:
        uVar8 = (int)uVar13 - 1;
        puVar1 = (undefined8 *)(lVar7 + uVar16 * 0x18);
        puVar2 = (undefined8 *)(lVar7 + (long)(int)uVar8 * 0x18);
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        lVar14 = *(long *)(this + 0x1b8);
        puVar1 = (undefined8 *)(lVar14 + (long)(int)uVar8 * 0x48);
        puVar2 = (undefined8 *)(lVar14 + uVar16 * 0x48);
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
        puVar2[6] = puVar1[6];
        puVar2[7] = puVar1[7];
        uVar5 = puVar1[8];
        uVar11 = (ushort)uVar12;
        *(ushort *)(puVar2 + 7) = uVar11;
        puVar2[8] = uVar5;
        if (uVar15 != 0) {
          if (uVar8 == *puVar10) goto LAB_00e0c94b;
LAB_00e0c927:
          if (uVar8 == puVar10[1]) goto LAB_00e0c957;
          do {
            uVar3 = puVar10[2];
            while( true ) {
              if (uVar8 == uVar3) {
                puVar10[2] = uVar11;
              }
              puVar10 = puVar10 + 3;
              if (puVar4 == puVar10) goto LAB_00e0c8a8;
              if (uVar8 != *puVar10) goto LAB_00e0c927;
LAB_00e0c94b:
              *puVar10 = uVar11;
              if (uVar8 != puVar10[1]) break;
LAB_00e0c957:
              uVar3 = puVar10[2];
              puVar10[1] = uVar11;
            }
          } while( true );
        }
LAB_00e0c8a8:
        uVar16 = uVar13 - 1;
        if (uVar13 < uVar16) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
                     0xffffffffffffffff);
          lVar14 = *(long *)(this + 0x1b8);
        }
        else if (uVar16 < uVar13) {
          *(ulong *)(this + 0x1f0) = lVar7 + uVar16 * 0x18;
        }
        uVar16 = (*(long *)(this + 0x1c0) - lVar14 >> 3) * -0x71c71c71c71c71c7;
        uVar13 = uVar16 - 1;
        if (uVar16 < uVar13) {
          std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                    ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
                     0xffffffffffffffff);
        }
        else if (uVar13 < uVar16) {
          *(ulong *)(this + 0x1c0) = lVar14 + uVar13 * 0x48;
        }
        iVar17 = iVar17 + 1;
        uVar12 = uVar12 - 1;
        lVar7 = *(long *)(this + 0x1e8);
        lVar14 = *(long *)(this + 0x1f0);
      }
      else {
        uVar11 = *puVar10;
        puVar9 = puVar10;
        uVar6 = 1;
        while (((uVar11 != uVar12 && (puVar9[1] != uVar12)) && (puVar9[2] != uVar12))) {
          puVar9 = puVar9 + 3;
          if (uVar15 <= uVar6) goto LAB_00e0c810;
          uVar11 = *puVar9;
          uVar6 = uVar6 + 1;
        }
      }
      uVar12 = uVar12 + 1;
      uVar16 = (ulong)(int)uVar12;
      uVar13 = (lVar14 - lVar7 >> 3) * -0x5555555555555555;
    } while (uVar16 < uVar13);
    if (iVar17 != 0) {
      this[0x2cc] = (rglMesh)0x1;
      this[0x2ec] = (rglMesh)0x1;
    }
  }
  return iVar17;
}

