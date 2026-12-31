// hkMeshVertexBufferUtil::convert(hkMeshVertexBuffer*, hkMeshVertexBuffer*)  Linux 0x11d8c70

/* hkMeshVertexBufferUtil::convert(hkMeshVertexBuffer*, hkMeshVertexBuffer*) */

void hkMeshVertexBufferUtil::convert(hkMeshVertexBuffer *param_1,hkMeshVertexBuffer *param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_878;
  undefined4 local_874;
  undefined1 local_870;
  undefined1 local_86f;
  undefined4 local_86c;
  hkVertexFormat local_868 [2];
  char local_866 [254];
  int local_768;
  hkVertexFormat local_758 [272];
  LockedVertices local_648 [772];
  int local_344;
  LockedVertices local_338 [784];
  
  local_878 = 0;
  local_874 = 0xffffffff;
  local_870 = 0;
  local_86f = 0;
  local_86c = 3;
  iVar3 = (**(code **)(*(long *)param_1 + 0x40))();
  iVar4 = (**(code **)(*(long *)param_2 + 0x40))(param_2);
  if (iVar3 == iVar4) {
    iVar3 = (**(code **)(*(long *)param_1 + 0x48))(param_1,&local_878,local_648);
    if (iVar3 == 1) {
      iVar3 = (**(code **)(*(long *)param_2 + 0x48))(param_2,&local_878,local_338);
      if (iVar3 == 1) {
        hkVertexFormat::hkVertexFormat(local_868);
        hkVertexFormat::hkVertexFormat(local_758);
        (**(code **)(*(long *)param_1 + 0x38))(param_1,local_868);
        (**(code **)(*(long *)param_2 + 0x38))(param_2,local_758);
        cVar2 = hkVertexFormat::operator==(local_868,local_758);
        if (cVar2 == '\0') {
          iVar3 = 0;
          if (0 < local_768) {
            do {
              lVar1 = (long)iVar3 * 8;
              iVar4 = hkVertexFormat::findElementIndex
                                (local_758,local_866[lVar1],local_866[lVar1 + 1]);
              if (iVar4 < 0) {
                if (local_866[lVar1] == '\a') {
                  uVar5 = 8;
LAB_011d8e19:
                  iVar4 = hkVertexFormat::findElementIndex(local_758,uVar5,local_866[lVar1 + 1]);
                  if (-1 < iVar4) goto LAB_011d8db0;
                }
                else if (local_866[lVar1] == '\b') {
                  uVar5 = 7;
                  goto LAB_011d8e19;
                }
              }
              else {
LAB_011d8db0:
                convert((Buffer *)(local_648 + (long)iVar3 * 0x18),
                        (Buffer *)(local_338 + (long)iVar4 * 0x18),local_344);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < local_768);
          }
        }
        else {
          copy(local_648,local_338);
        }
        (**(code **)(*(long *)param_1 + 0x78))(param_1,local_648);
        (**(code **)(*(long *)param_2 + 0x78))(param_2,local_338);
      }
      else {
        (**(code **)(*(long *)param_1 + 0x78))(param_1,local_648);
      }
    }
  }
  return;
}

