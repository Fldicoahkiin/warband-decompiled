// rglResource_manager::remove_gamma_from_mesh_vertex_colors()  Linux 0xe38500

/* rglResource_manager::remove_gamma_from_mesh_vertex_colors() */

void __thiscall rglResource_manager::remove_gamma_from_mesh_vertex_colors(rglResource_manager *this)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if ((rgl_HLSL_mode != 0) && (plVar9 = *(long **)(this + 0x40), plVar9 != *(long **)(this + 0x48)))
  {
    do {
      while( true ) {
        lVar2 = *plVar9;
        uVar3 = *(uint *)(lVar2 + 0x158);
        if (((uVar3 & 0x1000000) != 0) || (*(char *)(lVar2 + 0x231) == '\0')) break;
        lVar7 = *(long *)(lVar2 + 0x1b8);
        iVar5 = (int)(*(long *)(lVar2 + 0x1c0) - lVar7 >> 3) * 0x38e38e39;
        if (0 < iVar5) {
          lVar10 = 0;
          do {
            uVar3 = *(uint *)(lVar7 + 0x3c + lVar10);
            fVar11 = powf((float)(uVar3 >> 0x10 & 0xff) / 255.0,2.2);
            fVar12 = powf((float)(uVar3 >> 8 & 0xff) / 255.0,2.2);
            fVar13 = powf((float)(uVar3 & 0xff) / 255.0,2.2);
            lVar7 = *(long *)(lVar2 + 0x1b8);
            lVar1 = lVar7 + lVar10;
            uVar6 = (uint)(long)(fVar11 * 256.0);
            uVar3 = (uint)(long)(((float)(uVar3 >> 0x18) / 255.0) * 256.0);
            uVar8 = uVar3 << 0x18;
            if (0xfe < uVar3) {
              uVar8 = 0xff000000;
            }
            uVar3 = 0xff0000;
            if (uVar6 < 0xff) {
              uVar3 = uVar6 << 0x10;
            }
            uVar4 = (uint)(long)(fVar12 * 256.0);
            uVar6 = 0xff00;
            if (uVar4 < 0xff) {
              uVar6 = uVar4 << 8;
            }
            uVar4 = (uint)(long)(fVar13 * 256.0);
            if (0xfe < uVar4) {
              uVar4 = 0xff;
            }
            lVar10 = lVar10 + 0x48;
            uVar4 = uVar3 | uVar8 | uVar6 | uVar4;
            *(uint *)(lVar1 + 0x3c) = uVar4;
            *(uint *)(lVar1 + 0x40) = uVar4;
          } while (lVar10 != ((ulong)(iVar5 - 1) * 9 + 9) * 8);
          uVar3 = *(uint *)(lVar2 + 0x158);
        }
        plVar9 = plVar9 + 1;
        *(uint *)(lVar2 + 0x158) = uVar3 | 0x1000000;
        if (*(long **)(this + 0x48) == plVar9) {
          return;
        }
      }
      plVar9 = plVar9 + 1;
    } while (*(long **)(this + 0x48) != plVar9);
  }
  return;
}

