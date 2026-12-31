// hkcdGsk_Vector4ShapeInterface::getSupportingVertices(void const*, hkVector4f const&, void const*, hkTransformf const&, hkcdVertex*, hkcdVertex*, hkVector4f*) const  Linux 0x139c230

/* hkcdGsk_Vector4ShapeInterface::getSupportingVertices(void const*, hkVector4f const&, void const*,
   hkTransformf const&, hkcdVertex*, hkcdVertex*, hkVector4f*) const */

void __thiscall
hkcdGsk_Vector4ShapeInterface::getSupportingVertices
          (hkcdGsk_Vector4ShapeInterface *this,void *param_1,hkVector4f *param_2,void *param_3,
          hkTransformf *param_4,hkcdVertex *param_5,hkcdVertex *param_6,hkVector4f *param_7)

{
  hkcdSupportingVertexPoints2
            (*(hkcdVertex **)param_1,*(int *)((long)param_1 + 8),*(hkcdVertex **)param_3,
             *(int *)((long)param_3 + 8),param_2,param_4,param_5,param_6,param_7);
  return;
}

