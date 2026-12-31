// hkMemoryMeshBody::setIndexedTransforms(int, hkMatrix4f const*, int)  Linux 0x11cf010

/* hkMemoryMeshBody::setIndexedTransforms(int, hkMatrix4f const*, int) */

void __thiscall
hkMemoryMeshBody::setIndexedTransforms
          (hkMemoryMeshBody *this,int param_1,hkMatrix4f *param_2,int param_3)

{
  hkIndexedTransformSet::setMatrices
            (*(hkIndexedTransformSet **)(this + 0x50),param_1,param_2,param_3);
  return;
}

