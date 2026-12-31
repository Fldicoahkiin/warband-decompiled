// rglMatrix_frame::transform_to_local(rglMatrix_frame const&) const  macOS 0x100a19fe2

two_doubles *
FUN_100a19fe2(undefined8 param_1,double param_2,two_doubles *param_3,float *param_4,float *param_5)

{
  double dVar1;
  two_doubles tVar2;
  two_doubles tVar3;
  two_doubles tVar4;
  
  dVar1 = (double)FUN_1008fe6c8(param_4,param_5 + 0xc);
  param_3[3].low = dVar1;
  param_3[3].high = param_2;
  tVar2 = FUN_1008fe73e(param_4,param_5);
  tVar3 = FUN_1008fe73e(param_4,param_5 + 4);
  tVar4 = FUN_1008fe73e(param_4,param_5 + 8);
  *param_3 = tVar2;
  param_3[1] = tVar3;
  param_3[2] = tVar4;
  return param_3;
}

