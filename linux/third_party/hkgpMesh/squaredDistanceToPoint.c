// hkgpMesh::squaredDistanceToPoint(hkVector4f const&, hkVector4f&, hkVector4fComparison&) const  Linux 0x13e4010

/* hkgpMesh::squaredDistanceToPoint(hkVector4f const&, hkVector4f&, hkVector4fComparison&) const */

undefined8 __thiscall
hkgpMesh::squaredDistanceToPoint
          (hkgpMesh *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4fComparison *param_3)

{
  int iVar1;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_38 = 0;
  if (hkgpTopology::
      Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
      null()::e == '\0') {
    iVar1 = __cxa_guard_acquire();
    if (iVar1 != 0) {
      FUN_013d84e0();
    }
  }
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_30 = hkgpTopology::
             Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
             ::null()::e;
  local_28 = DAT_0488f688;
  local_58 = 0x7f7fffee7f7fffee;
  uStack_50 = 0x7f7fffee7f7fffee;
  local_48 = (float)0xbf800000;
  fStack_44 = (float)0xbf800000;
  fStack_40 = (float)0xbf800000;
  fStack_3c = (float)0xbf800000;
  locate(this,param_1,&local_98,1);
  *(uint *)param_3 = -(uint)(local_48 < 0.0);
  *(uint *)(param_3 + 4) = -(uint)(fStack_44 < 0.0);
  *(uint *)(param_3 + 8) = -(uint)(fStack_40 < 0.0);
  *(uint *)(param_3 + 0xc) = -(uint)(fStack_3c < 0.0);
  *(undefined8 *)param_2 = local_98;
  *(undefined8 *)(param_2 + 8) = uStack_90;
  return local_58;
}

