// hkcdGsk::linearCast(hkcdVertex const*, int, hkcdVertex const*, int, hkcdGsk::LinearCastInput const&, hkcdGsk::Cache*, hkcdGsk::LinearCastOutput&)  Linux 0x1399260

/* hkcdGsk::linearCast(hkcdVertex const*, int, hkcdVertex const*, int, hkcdGsk::LinearCastInput
   const&, hkcdGsk::Cache*, hkcdGsk::LinearCastOutput&) */

void hkcdGsk::linearCast(hkcdVertex *param_1,int param_2,hkcdVertex *param_3,int param_4,
                        LinearCastInput *param_5,Cache *param_6,LinearCastOutput *param_7)

{
  undefined **local_f8 [2];
  hkcdVertex *local_e8;
  int local_e0;
  hkcdVertex *local_d8;
  int local_d0;
  hkcdGskImpl<hkcdGsk_Vector4ShapeInterface> local_c8 [200];
  
  local_f8[0] = &PTR__hkcdGsk_Vector4ShapeInterface_019d9c70;
  local_e8 = param_1;
  local_e0 = param_2;
  local_d8 = param_3;
  local_d0 = param_4;
  hkcdGskImpl<hkcdGsk_Vector4ShapeInterface>::linearCast<hkcdGsk::Cache>
            (local_c8,(hkcdGsk_Vector4ShapeInterface *)local_f8,&local_e8,&local_d8,param_5,param_6,
             (hkSimdFloat32 *)param_7,(hkVector4f *)(param_7 + 0x10));
  return;
}

