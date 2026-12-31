// hkpMeshWeldingUtility::calcBitcodeForTriangleEdge(hkpBvTreeShape const*, hkpTriangleShape const*, unsigned int, int, hkpMeshWeldingUtility::WindingConsistency, short&)  Linux 0x1403830

/* hkpMeshWeldingUtility::calcBitcodeForTriangleEdge(hkpBvTreeShape const*, hkpTriangleShape const*,
   unsigned int, int, hkpMeshWeldingUtility::WindingConsistency, short&) */

byte hkpMeshWeldingUtility::calcBitcodeForTriangleEdge
               (long *param_1,long param_2,uint param_3,int param_4,int param_5,ushort *param_6)

{
  hkVector4f *phVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  hkOstream *phVar8;
  long lVar9;
  long in_FS_OFFSET;
  byte local_4ed;
  int local_4e8;
  int local_4e4;
  hkErrStream local_4d8 [32];
  float local_4b8;
  float fStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  float local_4a8;
  float fStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  undefined1 *local_458;
  int local_450;
  int local_44c;
  undefined1 local_448 [512];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_458 = local_448;
  local_450 = 0;
  local_44c = -0x7fffff80;
  phVar1 = (hkVector4f *)(param_2 + 0x20) + (long)(param_4 % 3) * 0x10;
  local_4b8 = *(float *)phVar1 + -0.0001;
  fStack_4b4 = *(float *)(phVar1 + 4) + -0.0001;
  fStack_4b0 = *(float *)(phVar1 + 8) + -0.0001;
  fStack_4ac = *(float *)(phVar1 + 0xc) + 0.0;
  local_4a8 = *(float *)phVar1 + 0.0001;
  fStack_4a4 = *(float *)(phVar1 + 4) + 0.0001;
  fStack_4a0 = *(float *)(phVar1 + 8) + 0.0001;
  fStack_49c = *(float *)(phVar1 + 0xc) + 0.0;
  (**(code **)(*param_1 + 0x98))(param_1,&local_4b8,&local_458);
  uVar4 = local_450 - 1;
  if ((int)uVar4 < 0) {
    local_4ed = 0;
  }
  else {
    local_4ed = 1;
    lVar9 = (long)(int)uVar4 * 4;
    do {
      uVar2 = *(uint *)(local_458 + lVar9);
      if (uVar2 != param_3) {
        plVar6 = (long *)(**(code **)(*param_1 + 0x80))(param_1);
        lVar7 = (**(code **)(*plVar6 + 0x30))(plVar6,uVar2,local_248);
        if (*(char *)(lVar7 + 0xc) == '\x02') {
          iVar5 = createSingularVertexArray
                            ((hkVector4f *)(param_2 + 0x20),(hkVector4f *)(lVar7 + 0x20),param_4,
                             (hkVector4f *)&local_4b8,&local_4e8);
          if (iVar5 == 4) {
            if (((param_5 != 0) && (local_4e8 != (local_4e4 + 1) % 3)) && (local_4ed != 0)) {
              hkErrStream::hkErrStream(local_4d8,local_248,0x200);
              phVar8 = (hkOstream *)
                       hkOstream::operator<<
                                 ((hkOstream *)local_4d8,
                                  "Inconsistant triangle winding between at least triangle ");
              phVar8 = (hkOstream *)hkOstream::operator<<(phVar8,param_3);
              phVar8 = (hkOstream *)hkOstream::operator<<(phVar8," and triangle ");
              phVar8 = (hkOstream *)hkOstream::operator<<(phVar8,uVar2);
              hkOstream::operator<<(phVar8,". One sided welding will not work.");
              hkErrorFwd::messageWarning
                        (-0x54458ae2,local_248,"Util/Welding/hkpMeshWeldingUtility.cpp",0x306);
              hkErrStream::~hkErrStream(local_4d8);
              local_4ed = 0;
            }
            iVar5 = calcEdgeAngleBitcode((hkVector4f *)&local_4b8);
            uVar3 = modifyCombinedEdgesBitcode(*param_6,param_4,iVar5);
            *param_6 = uVar3;
          }
        }
      }
      lVar9 = lVar9 + -4;
    } while (lVar9 != ((long)(int)uVar4 - (ulong)uVar4) * 4 + -4);
    local_4ed = local_4ed ^ 1;
  }
  local_450 = 0;
  if (-1 < local_44c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_458,local_44c << 2);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_4ed;
}

