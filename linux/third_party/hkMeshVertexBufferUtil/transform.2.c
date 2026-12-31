// hkMeshVertexBufferUtil::transform(hkMeshVertexBuffer*, hkMatrix4f const&, int)  Linux 0x11d69c0

/* hkMeshVertexBufferUtil::transform(hkMeshVertexBuffer*, hkMatrix4f const&, int) */

undefined8
hkMeshVertexBufferUtil::transform(hkMeshVertexBuffer *param_1,hkMatrix4f *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 local_348;
  undefined4 local_344;
  undefined1 local_340;
  undefined1 local_33f;
  undefined4 local_33c;
  Buffer local_338 [768];
  int local_38;
  int local_34;
  
  local_348 = 0;
  local_344 = 0xffffffff;
  local_340 = 0;
  local_33f = 0;
  local_33c = 3;
  iVar1 = (**(code **)(*(long *)param_1 + 0x48))(param_1,&local_348,local_338);
  if (iVar1 == 1) {
    iVar1 = 0;
    if (0 < local_38) {
      do {
        lVar3 = (long)iVar1;
        iVar1 = iVar1 + 1;
        transform(local_338 + lVar3 * 0x18,param_2,param_3,local_34);
      } while (iVar1 != local_38);
    }
    (**(code **)(*(long *)param_1 + 0x78))(param_1,local_338);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

