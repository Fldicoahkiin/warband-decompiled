// hkMemoryMeshBody::getIndexedTransforms(int, hkMatrix4f*, int)  Linux 0x11cf000

/* hkMemoryMeshBody::getIndexedTransforms(int, hkMatrix4f*, int) */

void __thiscall
hkMemoryMeshBody::getIndexedTransforms
          (hkMemoryMeshBody *this,int param_1,hkMatrix4f *param_2,int param_3)

{
  hkIndexedTransformSet::getMatrices
            (*(hkIndexedTransformSet **)(this + 0x50),param_1,param_2,param_3);
  return;
}

