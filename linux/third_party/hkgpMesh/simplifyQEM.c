// hkgpMesh::simplifyQEM(int, float)  Linux 0x13e0b90

/* hkgpMesh::simplifyQEM(int, float) */

void __thiscall hkgpMesh::simplifyQEM(hkgpMesh *this,int param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  hkOstream *phVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_290;
  int local_28c;
  float local_288;
  undefined8 local_270;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < param_1) {
    iVar8 = 0;
    local_28c = -1;
    local_290 = 0;
    do {
      if ((hkgpTopology::
           Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
           ::null()::e == '\0') &&
         (iVar2 = __cxa_guard_acquire(&hkgpTopology::
                                       Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                       ::null()::e), iVar2 != 0)) {
        FUN_013d84e0();
      }
      uVar1 = DAT_0488f688._4_4_;
      uVar10 = (uint)DAT_0488f688;
      plVar11 = hkgpTopology::
                Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                ::null()::e;
      iVar2 = iVar8 / param_1;
      if (iVar2 != local_28c) {
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        phVar4 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_268,"Progress: ");
        phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,iVar2);
        hkOstream::operator<<(phVar4," %");
        hkErrorFwd::messageReport(-1,local_248,"GeometryProcessing/Mesh/hkgpMesh.cpp",0xd05);
        hkErrStream::~hkErrStream(local_268);
      }
      plVar7 = *(long **)(this + 0x30);
      if (plVar7 == (long *)0x0) {
LAB_013e0e30:
        uVar3 = 0;
      }
      else {
        lVar9 = plVar7[3];
        lVar5 = plVar7[2];
        if (*(float *)(lVar5 + 0x20) < *(float *)(lVar9 + 0x20)) goto LAB_013e0e30;
        if (*(float *)(lVar5 + 0x20) <= *(float *)(lVar9 + 0x20)) {
          if (*(float *)(lVar5 + 0x24) < *(float *)(lVar9 + 0x24)) goto LAB_013e0e30;
          if (*(float *)(lVar5 + 0x24) <= *(float *)(lVar9 + 0x24)) {
            if ((*(float *)(lVar5 + 0x28) < *(float *)(lVar9 + 0x28)) ||
               (*(float *)(lVar5 + 0x28) <= *(float *)(lVar9 + 0x28))) goto LAB_013e0e30;
          }
        }
        uVar3 = 0;
        if ((plVar7[5] & 0xfffffffffffffffcU) != 0) {
          do {
            lVar9 = plVar7[4];
            lVar5 = plVar7[3];
            fVar12 = *(float *)(lVar9 + 0x20);
            fVar14 = *(float *)(lVar5 + 0x20);
            if (fVar14 < fVar12) {
              uVar3 = 1;
              break;
            }
            lVar6 = lVar9;
            if (fVar12 < fVar14) {
LAB_013e0d6f:
              if ((plVar7[6] & 0xfffffffffffffffcU) == 0) {
                uVar3 = 1;
                lVar9 = 1;
                fVar13 = fVar12;
LAB_013e108e:
                if (fVar14 <= fVar13) goto LAB_013e102a;
                goto LAB_013e105e;
              }
              lVar6 = plVar7[2];
              fVar13 = *(float *)(lVar6 + 0x20);
              if (fVar12 < fVar13) {
                uVar3 = 2;
                break;
              }
              lVar5 = lVar9;
              if (fVar12 <= fVar13) {
                if (*(float *)(lVar9 + 0x24) < *(float *)(lVar6 + 0x24)) {
LAB_013e1072:
                  lVar9 = 2;
                  uVar3 = 2;
                  goto LAB_013e102a;
                }
                if (*(float *)(lVar9 + 0x24) <= *(float *)(lVar6 + 0x24)) {
                  if ((*(float *)(lVar9 + 0x28) < *(float *)(lVar6 + 0x28)) ||
                     (*(float *)(lVar9 + 0x28) <= *(float *)(lVar6 + 0x28))) goto LAB_013e1072;
                }
              }
              if ((plVar7[7] & 0xfffffffffffffffcU) == 0) {
                lVar9 = 2;
                uVar3 = 2;
                fVar14 = fVar12;
                goto LAB_013e108e;
              }
            }
            else {
              if (*(float *)(lVar9 + 0x24) <= *(float *)(lVar5 + 0x24)) {
                if (*(float *)(lVar5 + 0x24) <= *(float *)(lVar9 + 0x24)) {
                  if ((*(float *)(lVar5 + 0x28) < *(float *)(lVar9 + 0x28)) ||
                     (*(float *)(lVar5 + 0x28) <= *(float *)(lVar9 + 0x28))) goto LAB_013e1020;
                }
                goto LAB_013e0d6f;
              }
LAB_013e1020:
              uVar3 = 1;
              lVar9 = 1;
LAB_013e102a:
              if (*(float *)(lVar5 + 0x24) < *(float *)(lVar6 + 0x24)) break;
              if (*(float *)(lVar5 + 0x24) <= *(float *)(lVar6 + 0x24)) {
                if ((*(float *)(lVar5 + 0x28) < *(float *)(lVar6 + 0x28)) ||
                   (*(float *)(lVar5 + 0x28) <= *(float *)(lVar6 + 0x28))) break;
              }
LAB_013e105e:
              if ((plVar7[lVar9 + 5] & 0xfffffffffffffffcU) == 0) break;
            }
            plVar7 = (long *)*plVar7;
            if (plVar7 == (long *)0x0) goto LAB_013e0e30;
            lVar9 = plVar7[3];
            lVar5 = plVar7[2];
            if (*(float *)(lVar5 + 0x20) < *(float *)(lVar9 + 0x20)) goto LAB_013e0e30;
            if (*(float *)(lVar5 + 0x20) <= *(float *)(lVar9 + 0x20)) {
              if (*(float *)(lVar5 + 0x24) < *(float *)(lVar9 + 0x24)) goto LAB_013e0e30;
              if (*(float *)(lVar5 + 0x24) <= *(float *)(lVar9 + 0x24)) {
                if ((*(float *)(lVar5 + 0x28) < *(float *)(lVar9 + 0x28)) ||
                   (*(float *)(lVar5 + 0x28) <= *(float *)(lVar9 + 0x28))) goto LAB_013e0e30;
              }
            }
            if ((plVar7[5] & 0xfffffffffffffffcU) == 0) goto LAB_013e0e30;
          } while( true );
        }
      }
      local_288 = 3.40282e+38;
LAB_013e0e40:
      if (plVar7 != (long *)0x0) {
        if (((plVar7[(long)(int)uVar3 + 5] & 0xfffffffffffffffcU) != 0) &&
           (fVar12 = *(float *)(plVar7[(long)(int)uVar3 + 2] + 0x40) +
                     *(float *)(plVar7[(ulong)(9 >> (char)uVar3 * '\x02' & 3) + 2] + 0x40),
           fVar12 < local_288)) {
          plVar11 = plVar7;
          local_288 = fVar12;
          uVar10 = uVar3;
        }
LAB_013e0e98:
        uVar3 = 9 >> (char)uVar3 * '\x02' & 3;
        if (uVar3 != 0) goto LAB_013e0f20;
        plVar7 = (long *)*plVar7;
        if (plVar7 != (long *)0x0) {
          do {
            lVar9 = plVar7[3];
            lVar5 = plVar7[2];
            if (*(float *)(lVar5 + 0x20) < *(float *)(lVar9 + 0x20)) {
LAB_013e1018:
              uVar3 = 0;
              goto LAB_013e0e40;
            }
            if (*(float *)(lVar5 + 0x20) <= *(float *)(lVar9 + 0x20)) {
              if (*(float *)(lVar5 + 0x24) < *(float *)(lVar9 + 0x24)) goto LAB_013e1018;
              if (*(float *)(lVar5 + 0x24) <= *(float *)(lVar9 + 0x24)) {
                if ((*(float *)(lVar5 + 0x28) < *(float *)(lVar9 + 0x28)) ||
                   (*(float *)(lVar5 + 0x28) <= *(float *)(lVar9 + 0x28))) goto LAB_013e1018;
              }
            }
            uVar3 = 0;
            if ((plVar7[5] & 0xfffffffffffffffcU) == 0) goto LAB_013e0e40;
            uVar3 = 1;
LAB_013e0f20:
            lVar9 = plVar7[(long)(int)uVar3 + 2];
            lVar5 = plVar7[(ulong)(9 >> (char)uVar3 * '\x02' & 3) + 2];
            fVar12 = *(float *)(lVar9 + 0x20);
            fVar14 = *(float *)(lVar5 + 0x20);
            if (fVar12 < fVar14) goto LAB_013e0e40;
            if (fVar14 < fVar12) {
LAB_013e0f79:
              if ((plVar7[(long)(int)uVar3 + 5] & 0xfffffffffffffffcU) != 0) goto LAB_013e0e98;
              if (fVar12 <= fVar14) goto LAB_013e0f8d;
            }
            else {
              if (*(float *)(lVar5 + 0x24) <= *(float *)(lVar9 + 0x24)) {
                if (*(float *)(lVar9 + 0x24) <= *(float *)(lVar5 + 0x24)) {
                  if ((*(float *)(lVar9 + 0x28) < *(float *)(lVar5 + 0x28)) ||
                     (*(float *)(lVar9 + 0x28) <= *(float *)(lVar5 + 0x28))) goto LAB_013e0f8d;
                }
                goto LAB_013e0f79;
              }
LAB_013e0f8d:
              if (*(float *)(lVar9 + 0x24) < *(float *)(lVar5 + 0x24)) goto LAB_013e0e40;
              if (*(float *)(lVar9 + 0x24) <= *(float *)(lVar5 + 0x24)) {
                if ((*(float *)(lVar9 + 0x28) < *(float *)(lVar5 + 0x28)) ||
                   (*(float *)(lVar9 + 0x28) <= *(float *)(lVar5 + 0x28))) goto LAB_013e0e40;
              }
            }
            if ((plVar7[(long)(int)uVar3 + 5] & 0xfffffffffffffffcU) == 0) goto LAB_013e0e40;
            plVar7 = (long *)*plVar7;
            if (plVar7 == (long *)0x0) break;
          } while( true );
        }
      }
      if ((plVar11 == (long *)0x0) || (param_2 <= local_288)) break;
      local_270 = CONCAT44(uVar1,uVar10);
      lVar5 = (ulong)(9 >> ((char)uVar10 * '\x02' & 0x1fU) & 3) + 2;
      iVar8 = iVar8 + 100;
      lVar9 = plVar11[lVar5];
      *(float *)(lVar9 + 0x40) = local_288;
      *(undefined4 *)(lVar9 + 0x44) = *(undefined4 *)(lVar9 + 0x44);
      *(undefined4 *)(lVar9 + 0x48) = *(undefined4 *)(lVar9 + 0x48);
      *(undefined4 *)(lVar9 + 0x4c) = *(undefined4 *)(lVar9 + 0x4c);
      lVar9 = plVar11[(long)(int)uVar10 + 2];
      *(float *)(lVar9 + 0x40) = local_288;
      *(undefined4 *)(lVar9 + 0x44) = *(undefined4 *)(lVar9 + 0x44);
      *(undefined4 *)(lVar9 + 0x48) = *(undefined4 *)(lVar9 + 0x48);
      *(undefined4 *)(lVar9 + 0x4c) = *(undefined4 *)(lVar9 + 0x4c);
      lVar9 = plVar11[(long)(int)uVar10 + 2];
      lVar5 = plVar11[lVar5];
      fVar12 = *(float *)(lVar9 + 0x24);
      fVar14 = *(float *)(lVar9 + 0x28);
      fVar13 = *(float *)(lVar9 + 0x2c);
      *(float *)(lVar5 + 0x20) =
           (*(float *)(lVar9 + 0x20) - *(float *)(lVar5 + 0x20)) * (float)0x3f000000 +
           *(float *)(lVar5 + 0x20);
      *(float *)(lVar5 + 0x24) =
           (fVar12 - *(float *)(lVar5 + 0x24)) * (float)0x3f000000 + *(float *)(lVar5 + 0x24);
      *(float *)(lVar5 + 0x28) =
           (fVar14 - *(float *)(lVar5 + 0x28)) * (float)0x3f000000 + *(float *)(lVar5 + 0x28);
      *(float *)(lVar5 + 0x2c) =
           (fVar13 - *(float *)(lVar5 + 0x2c)) * (float)0x3f000000 + *(float *)(lVar5 + 0x2c);
      collapseEdge(this,plVar11,local_270,0);
      local_290 = local_290 + 1;
      local_28c = iVar2;
    } while (local_290 != param_1);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

