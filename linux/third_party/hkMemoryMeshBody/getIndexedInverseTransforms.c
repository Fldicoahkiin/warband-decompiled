// hkMemoryMeshBody::getIndexedInverseTransforms(int, hkMatrix4f*, int)  Linux 0x11ceff0

/* hkMemoryMeshBody::getIndexedInverseTransforms(int, hkMatrix4f*, int) */

void __thiscall
hkMemoryMeshBody::getIndexedInverseTransforms
          (hkMemoryMeshBody *this,int param_1,hkMatrix4f *param_2,int param_3)

{
  hkIndexedTransformSet::getInverseMatrices
            (*(hkIndexedTransformSet **)(this + 0x50),param_1,param_2,param_3);
  return;
}

