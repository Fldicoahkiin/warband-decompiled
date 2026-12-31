// hkcdGsk::GetClosestPointStatus hkcdGskImpl<IConvexOverlapImpl::ShapeInterface>::getClosestPoint<IConvexOverlapImpl::ShapeInterface>(IConvexOverlapImpl::ShapeInterface const*, void const*, void const*, hkcdGsk::GetClosestPointInput const&, IConvexOverlapImpl::ShapeInterface*, hkcdGsk::GetClosestPointOutput&)  Linux 0x13ef3f0

/* hkcdGsk::GetClosestPointStatus
   hkcdGskImpl<IConvexOverlapImpl::ShapeInterface>::getClosestPoint<IConvexOverlapImpl::ShapeInterface>(IConvexOverlapImpl::ShapeInterface
   const*, void const*, void const*, hkcdGsk::GetClosestPointInput const&,
   IConvexOverlapImpl::ShapeInterface*, hkcdGsk::GetClosestPointOutput&) */

undefined4 __thiscall
hkcdGskImpl<IConvexOverlapImpl::ShapeInterface>::getClosestPoint<IConvexOverlapImpl::ShapeInterface>
          (hkcdGskImpl<IConvexOverlapImpl::ShapeInterface> *this,ShapeInterface *param_1,
          void *param_2,void *param_3,GetClosestPointInput *param_4,ShapeInterface *param_5,
          GetClosestPointOutput *param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int local_88 [4];
  undefined4 local_78 [4];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  hkVector4f local_58 [48];
  
  local_88[0] = 1;
  local_78[0] = 1;
  local_68 = 0x3f800000;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  (**(code **)(*(long *)param_2 + 0x18))(param_2,&local_68,this + 0x20);
  (**(code **)(*(long *)param_3 + 0x18))(param_3,&local_68,local_58);
  uVar6 = getClosestPointImpl(this,param_1,param_2,param_3,param_4,local_58,(hkPadSpu *)local_88,
                              (hkPadSpu *)local_78,param_6);
  uVar1 = *(undefined2 *)(this + 0x4c);
  uVar2 = *(undefined2 *)(this + 0x2c);
  uVar3 = *(undefined2 *)(this + 0x3c);
  uVar4 = *(undefined2 *)(this + 0x6c);
  uVar5 = *(undefined2 *)(this + 0x7c);
  param_5[(ulong)(local_88[0] + 2U & 3) + 8] = SUB21(*(undefined2 *)(this + 0x8c),0);
  param_5[10] = SUB21(uVar1,0);
  param_5[8] = SUB21(uVar2,0);
  param_5[9] = SUB21(uVar3,0);
  param_5[(long)local_88[0] + 8] = SUB21(uVar4,0);
  param_5[(long)(local_88[0] + 1) + 8] = SUB21(uVar5,0);
  param_5[0xc] = (ShapeInterface)
                 ((byte)(local_88[0] << 6) | (byte)local_78[0]._0_1_ | (char)uVar6 * '\x04');
  return uVar6;
}

