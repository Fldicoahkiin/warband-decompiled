// hkgpConvexHull::build(hkVector4f const*, int, hkgpConvexHull::BuildConfig const&)  Linux 0x13b9480

/* hkgpConvexHull::build(hkVector4f const*, int, hkgpConvexHull::BuildConfig const&) */

undefined4 __thiscall
hkgpConvexHull::build(hkgpConvexHull *this,hkVector4f *param_1,int param_2,BuildConfig *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined8 **)(this + 0x10);
  *puVar1 = *(undefined8 *)param_3;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_3 + 8);
  *(undefined2 *)((long)puVar1 + 0xc) = *(undefined2 *)(param_3 + 0xc);
  *(BuildConfig *)((long)puVar1 + 0xe) = param_3[0xe];
  uVar2 = hkgpConvexHullImpl::build
                    (*(hkgpConvexHullImpl **)(this + 0x10),param_1,param_2,false,
                     (hkgpConvexHullImpl *)0x0);
  return uVar2;
}

