// hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>::getSupportingVertices(void const*, hkVector4f const&, void const*, hkTransformf const&, hkcdVertex*, hkcdVertex*, hkVector4f*) const  Linux 0x139b650

/* hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>::getSupportingVertices(void const*,
   hkVector4f const&, void const*, hkTransformf const&, hkcdVertex*, hkcdVertex*, hkVector4f*) const
    */

void __thiscall
hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>::getSupportingVertices
          (RayCastShapeInterface<hkcdGsk_Vector4Shape> *this,void *param_1,hkVector4f *param_2,
          void *param_3,hkTransformf *param_4,hkcdVertex *param_5,hkcdVertex *param_6,
          hkVector4f *param_7)

{
  *(undefined8 *)param_6 = 0;
  *(undefined8 *)(param_6 + 8) = 0;
  *(undefined8 *)param_7 = 0;
  *(undefined8 *)(param_7 + 8) = 0;
  hkcdSupportingVertexPoints(*(hkcdVertex **)param_1,*(int *)((long)param_1 + 8),param_2,param_5);
  return;
}

