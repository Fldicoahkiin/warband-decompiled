// hkgpMesh::removePartFromClassification(int, hkTransformf const&, hkgpMesh const*, bool)  Linux 0x13e31b0

/* hkgpMesh::removePartFromClassification(int, hkTransformf const&, hkgpMesh const*, bool) */

void __thiscall
hkgpMesh::removePartFromClassification
          (hkgpMesh *this,int param_1,hkTransformf *param_2,hkgpMesh *param_3,bool param_4)

{
  Triangle *pTVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  Triangle *pTVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (*(Triangle **)(this + 0x30) != (Triangle *)0x0) {
    uVar10 = 0;
    uVar11 = 0;
    uVar12 = 0;
    uVar13 = 0;
    pTVar6 = *(Triangle **)(this + 0x30);
    do {
      while (pTVar1 = *(Triangle **)pTVar6, *(int *)(pTVar6 + 0x50) != param_1) {
LAB_013e31e8:
        pTVar6 = pTVar1;
        if (pTVar1 == (Triangle *)0x0) goto LAB_013e3310;
      }
      lVar2 = *(long *)(pTVar6 + 0x10);
      lVar3 = *(long *)(pTVar6 + 0x18);
      lVar4 = *(long *)(pTVar6 + 0x20);
      local_58 = 0;
      fVar7 = (*(float *)(lVar2 + 0x20) + *(float *)(lVar3 + 0x20) + *(float *)(lVar4 + 0x20)) *
              (float)0x3eaaaaab;
      fVar8 = (*(float *)(lVar2 + 0x24) + *(float *)(lVar3 + 0x24) + *(float *)(lVar4 + 0x24)) *
              (float)0x3eaaaaab;
      fVar9 = (*(float *)(lVar2 + 0x28) + *(float *)(lVar3 + 0x28) + *(float *)(lVar4 + 0x28)) *
              (float)0x3eaaaaab;
      local_c8 = fVar7 * *(float *)param_2 + fVar8 * *(float *)(param_2 + 0x10) +
                 fVar9 * *(float *)(param_2 + 0x20) + *(float *)(param_2 + 0x30);
      fStack_c4 = fVar7 * *(float *)(param_2 + 4) + fVar8 * *(float *)(param_2 + 0x14) +
                  fVar9 * *(float *)(param_2 + 0x24) + *(float *)(param_2 + 0x34);
      fStack_c0 = fVar7 * *(float *)(param_2 + 8) + fVar8 * *(float *)(param_2 + 0x18) +
                  fVar9 * *(float *)(param_2 + 0x28) + *(float *)(param_2 + 0x38);
      fStack_bc = fVar7 * *(float *)(param_2 + 0xc) + fVar8 * *(float *)(param_2 + 0x1c) +
                  fVar9 * *(float *)(param_2 + 0x2c) + *(float *)(param_2 + 0x3c);
      if ((hkgpTopology::
           Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
           ::null()::e == '\0') && (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
        FUN_013d84e0();
      }
      local_78 = 0x7f7fffee7f7fffee;
      uStack_70 = 0x7f7fffee7f7fffee;
      local_68 = (float)0xbf800000;
      uStack_64 = 0xbf800000;
      uStack_60 = 0xbf800000;
      uStack_5c = 0xbf800000;
      local_50 = hkgpTopology::
                 Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                 ::null()::e;
      local_48 = DAT_0488f688;
      local_b8 = uVar10;
      uStack_b4 = uVar11;
      uStack_b0 = uVar12;
      uStack_ac = uVar13;
      local_a8 = uVar10;
      uStack_a4 = uVar11;
      uStack_a0 = uVar12;
      uStack_9c = uVar13;
      local_98 = uVar10;
      uStack_94 = uVar11;
      uStack_90 = uVar12;
      uStack_8c = uVar13;
      locate(param_3,&local_c8,&local_b8,1);
      if (local_68 < 0.0 != param_4) goto LAB_013e31e8;
      removeTriangle(this,pTVar6);
      pTVar6 = pTVar1;
    } while (pTVar1 != (Triangle *)0x0);
  }
LAB_013e3310:
  this[0x89] = (hkgpMesh)0x0;
  return;
}

