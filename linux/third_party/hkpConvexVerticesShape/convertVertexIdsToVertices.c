// hkpConvexVerticesShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const  Linux 0x12309c0

/* hkpConvexVerticesShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const
    */

void __thiscall
hkpConvexVerticesShape::convertVertexIdsToVertices
          (hkpConvexVerticesShape *this,ushort *param_1,int param_2,hkcdVertex *param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long lVar4;
  int iVar5;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  iVar5 = param_2 + -1;
  if (-1 < iVar5) {
    do {
      uVar1 = *param_1;
      iVar5 = iVar5 + -1;
      param_1 = param_1 + 1;
      puVar3 = (undefined4 *)((long)((int)(uint)uVar1 >> 2) * 0x30 + *(long *)(this + 0x40));
      lVar4 = (ulong)(uVar1 & 3) * 0x10;
      local_48._4_4_ = puVar3[4];
      local_48._0_4_ = *puVar3;
      local_48._8_4_ = puVar3[8];
      local_48._12_4_ = 0;
      local_38._4_4_ = puVar3[5];
      local_38._0_4_ = puVar3[1];
      local_38._8_4_ = puVar3[9];
      local_38._12_4_ = 0;
      local_28._4_4_ = puVar3[6];
      local_28._0_4_ = puVar3[2];
      local_28._8_4_ = puVar3[10];
      local_28._12_4_ = 0;
      local_18._4_4_ = puVar3[7];
      local_18._0_4_ = puVar3[3];
      local_18._8_4_ = puVar3[0xb];
      local_18._12_4_ = 0;
      uVar2 = *(undefined8 *)(local_48 + lVar4 + 8);
      *(undefined8 *)param_3 = *(undefined8 *)(local_48 + lVar4);
      *(undefined8 *)(param_3 + 8) = uVar2;
      *(uint *)(param_3 + 0xc) = uVar1 | 0x3f000000;
      param_3 = param_3 + 0x10;
    } while (iVar5 != -1);
  }
  return;
}

