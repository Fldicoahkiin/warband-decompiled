// hkxMeshSection::appendGeometry(hkGeometry&, int)  Linux 0x13483a0

/* hkxMeshSection::appendGeometry(hkGeometry&, int) */

void __thiscall hkxMeshSection::appendGeometry(hkxMeshSection *this,hkGeometry *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  ushort *puVar3;
  bool bVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long in_FS_OFFSET;
  int local_284;
  long local_280;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  collectVertexPositions(this,(hkArray *)(param_1 + 0x10));
  local_280 = 0;
  local_284 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      lVar2 = *(long *)(*(long *)(this + 0x18) + local_280);
      bVar4 = (int)*(uint *)(lVar2 + 0x18) < 1;
      uVar9 = 0;
      uVar12 = *(uint *)(lVar2 + 0x18) | *(uint *)(lVar2 + 0x28);
      if (0 < (int)uVar12) {
        do {
          while (*(char *)(lVar2 + 0xc) != '\x01') {
            if (*(char *)(lVar2 + 0xc) == '\x02') {
              if (1 < (int)uVar9) {
                if (uVar9 == 2) {
                  if (bVar4) {
                    puVar6 = *(uint **)(lVar2 + 0x20);
                    uVar10 = *puVar6;
                    uVar11 = puVar6[1];
                    uVar7 = puVar6[2];
                  }
                  else {
                    puVar3 = *(ushort **)(lVar2 + 0x10);
                    uVar10 = (uint)*puVar3;
                    uVar11 = (uint)puVar3[1];
                    uVar7 = (uint)puVar3[2];
                  }
                  uVar1 = *(uint *)(param_1 + 0x28);
                  uVar9 = 3;
                  goto LAB_013484ce;
                }
                uVar1 = *(uint *)(param_1 + 0x28);
                lVar5 = (long)(int)uVar1;
                lVar8 = (long)(int)(uVar1 - 1) * 0x10 + *(long *)(param_1 + 0x20);
                uVar10 = *(uint *)(lVar8 + 8);
                uVar11 = *(uint *)(lVar8 + 4);
                if (bVar4) {
                  uVar7 = *(uint *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar9 * 4);
                }
                else {
                  uVar7 = (uint)*(ushort *)(*(long *)(lVar2 + 0x10) + (long)(int)uVar9 * 2);
                }
                uVar9 = uVar9 + 1;
                if ((*(uint *)(param_1 + 0x2c) & 0x3fffffff) == uVar1) goto LAB_013485a5;
                goto LAB_013484e0;
              }
              uVar9 = uVar9 + 1;
            }
            else {
              hkErrStream::hkErrStream(local_268,local_248,0x200);
              hkOstream::operator<<
                        ((hkOstream *)local_268,"Unsupported index buffer type - Ignoring");
              hkErrorFwd::messageWarning(-0x5445577d,local_248,"Mesh/hkxMeshSection.cpp",0x9b);
              hkErrStream::~hkErrStream(local_268);
              uVar9 = uVar12;
            }
            if ((int)uVar12 <= (int)uVar9) goto LAB_01348500;
          }
          if (bVar4) {
            lVar5 = *(long *)(lVar2 + 0x20);
            uVar10 = *(uint *)(lVar5 + (long)(int)uVar9 * 4);
            uVar11 = *(uint *)(lVar5 + (long)(int)(uVar9 + 1) * 4);
            uVar7 = *(uint *)(lVar5 + (long)(int)(uVar9 + 2) * 4);
          }
          else {
            lVar5 = *(long *)(lVar2 + 0x10);
            uVar10 = (uint)*(ushort *)(lVar5 + (long)(int)uVar9 * 2);
            uVar11 = (uint)*(ushort *)(lVar5 + (long)(int)(uVar9 + 1) * 2);
            uVar7 = (uint)*(ushort *)(lVar5 + (long)(int)(uVar9 + 2) * 2);
          }
          uVar1 = *(uint *)(param_1 + 0x28);
          uVar9 = uVar9 + 3;
LAB_013484ce:
          lVar5 = (long)(int)uVar1;
          if ((*(uint *)(param_1 + 0x2c) & 0x3fffffff) == uVar1) {
LAB_013485a5:
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x20,0x10);
            lVar5 = (long)*(int *)(param_1 + 0x28);
          }
LAB_013484e0:
          puVar6 = (uint *)(lVar5 * 0x10 + *(long *)(param_1 + 0x20));
          *puVar6 = uVar10;
          puVar6[1] = uVar11;
          puVar6[2] = uVar7;
          puVar6[3] = param_2;
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        } while ((int)uVar9 < (int)uVar12);
      }
LAB_01348500:
      local_284 = local_284 + 1;
      local_280 = local_280 + 8;
    } while (local_284 < *(int *)(this + 0x20));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

