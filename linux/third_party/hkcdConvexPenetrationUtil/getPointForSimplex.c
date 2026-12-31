// hkcdConvexPenetrationUtil::getPointForSimplex(hkVector4f const&, hkcdWingedEdge::Vertex*)  Linux 0x13a3300

/* hkcdConvexPenetrationUtil::getPointForSimplex(hkVector4f const&, hkcdWingedEdge::Vertex*) */

void __thiscall
hkcdConvexPenetrationUtil::getPointForSimplex
          (hkcdConvexPenetrationUtil *this,hkVector4f *param_1,Vertex *param_2)

{
  undefined1 local_28 [12];
  undefined4 uStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  (**(code **)(**(long **)(this + 0x50) + 0x10))
            (*(long **)(this + 0x50),*(undefined8 *)(this + 0x70),param_1,
             *(undefined8 *)(this + 0x78),this,param_2 + 0x10,local_28,&local_18);
  *(float *)param_2 = *(float *)(param_2 + 0x10) - local_18;
  *(float *)(param_2 + 4) = *(float *)(param_2 + 0x14) - fStack_14;
  *(float *)(param_2 + 8) = *(float *)(param_2 + 0x18) - fStack_10;
  *(float *)(param_2 + 0xc) = *(float *)(param_2 + 0x1c) - fStack_c;
  *(float *)(param_2 + 0x20) = local_18;
  *(float *)(param_2 + 0x24) = fStack_14;
  *(float *)(param_2 + 0x28) = fStack_10;
  *(undefined4 *)(param_2 + 0x2c) = uStack_1c;
  return;
}

