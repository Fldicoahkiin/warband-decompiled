// hkgpConvexHull::buildPlanar(hkVector4f const*, int, hkVector4f const&, hkgpConvexHull::BuildConfig const&)  Linux 0x13b9610

/* hkgpConvexHull::buildPlanar(hkVector4f const*, int, hkVector4f const&,
   hkgpConvexHull::BuildConfig const&) */

undefined4 __thiscall
hkgpConvexHull::buildPlanar
          (hkgpConvexHull *this,hkVector4f *param_1,int param_2,hkVector4f *param_3,
          BuildConfig *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  puVar1 = *(undefined8 **)(this + 0x10);
  *puVar1 = *(undefined8 *)param_4;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_4 + 8);
  *(undefined2 *)((long)puVar1 + 0xc) = *(undefined2 *)(param_4 + 0xc);
  *(BuildConfig *)((long)puVar1 + 0xe) = param_4[0xe];
  lVar2 = *(long *)(this + 0x10);
  uVar3 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(lVar2 + 0x100) = *(undefined8 *)param_3;
  *(undefined8 *)(lVar2 + 0x108) = uVar3;
  uVar4 = hkgpConvexHullImpl::build
                    (*(hkgpConvexHullImpl **)(this + 0x10),param_1,param_2,true,
                     (hkgpConvexHullImpl *)0x0);
  return uVar4;
}

