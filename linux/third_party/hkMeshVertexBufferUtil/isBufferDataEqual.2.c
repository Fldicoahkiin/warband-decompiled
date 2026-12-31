// hkMeshVertexBufferUtil::isBufferDataEqual(hkMeshVertexBuffer::LockedVertices::Buffer const*, hkMeshVertexBuffer::LockedVertices::Buffer const*, int, hkMeshVertexBufferUtil::Thresholds const&)  Linux 0x11d7090

/* hkMeshVertexBufferUtil::isBufferDataEqual(hkMeshVertexBuffer::LockedVertices::Buffer const*,
   hkMeshVertexBuffer::LockedVertices::Buffer const*, int, hkMeshVertexBufferUtil::Thresholds
   const&) */

undefined8
hkMeshVertexBufferUtil::isBufferDataEqual
          (Buffer *param_1,Buffer *param_2,int param_3,Thresholds *param_4)

{
  Buffer *pBVar1;
  Buffer BVar2;
  int iVar3;
  Buffer *pBVar4;
  Buffer *pBVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_3 < 1) {
    return 1;
  }
  BVar2 = param_2[0xe];
  if (BVar2 == param_1[0xe]) {
    pBVar4 = param_1;
    pBVar5 = param_1 + 0x18;
    do {
      switch(BVar2) {
      default:
        local_48 = *(undefined4 *)(param_4 + 0xc);
        uStack_44 = local_48;
        uStack_40 = local_48;
        uStack_3c = local_48;
        iVar3 = isBufferDataEqual(pBVar4,param_2,(hkSimdFloat32 *)&local_48);
        break;
      case (Buffer)0x1:
      case (Buffer)0xa:
        local_48 = *(undefined4 *)param_4;
        uStack_44 = local_48;
        uStack_40 = local_48;
        uStack_3c = local_48;
        iVar3 = isBufferDataEqual(pBVar4,param_2,(hkSimdFloat32 *)&local_48);
        break;
      case (Buffer)0x2:
      case (Buffer)0x4:
      case (Buffer)0x5:
        local_48 = *(undefined4 *)(param_4 + 4);
        uStack_44 = local_48;
        uStack_40 = local_48;
        uStack_3c = local_48;
        iVar3 = isBufferNormalDataEqual(pBVar4,param_2,(hkSimdFloat32 *)&local_48);
        break;
      case (Buffer)0x3:
        local_48 = *(undefined4 *)(param_4 + 8);
        uStack_44 = local_48;
        uStack_40 = local_48;
        uStack_3c = local_48;
        iVar3 = isBufferDataEqual(pBVar4,param_2,(hkSimdFloat32 *)&local_48);
        break;
      case (Buffer)0x9:
        local_48 = *(undefined4 *)(param_4 + 0x10);
        uStack_44 = local_48;
        uStack_40 = local_48;
        uStack_3c = local_48;
        iVar3 = isBufferDataEqual(pBVar4,param_2,(hkSimdFloat32 *)&local_48);
        if (iVar3 == 0) {
          return 0;
        }
        goto LAB_011d70fd;
      }
      if (iVar3 == 0) {
        return 0;
      }
LAB_011d70fd:
      if (pBVar5 == param_1 + 0x18 + (ulong)(param_3 - 1) * 0x18) {
        return 1;
      }
      BVar2 = param_2[0x26];
      pBVar1 = pBVar5 + 0xe;
      param_2 = param_2 + 0x18;
      pBVar4 = pBVar5;
      pBVar5 = pBVar5 + 0x18;
    } while (BVar2 == *pBVar1);
  }
  return 0;
}

