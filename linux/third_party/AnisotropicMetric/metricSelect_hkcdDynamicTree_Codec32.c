// int hkcdDynamicTree::AnisotropicMetric::metricSelect<hkcdDynamicTree::Codec32>(hkcdDynamicTree::AnisotropicMetric::MetricData const&, hkcdDynamicTree::Codec32 const*, hkcdDynamicTree::Codec32 const*) const  Linux 0x12f8b90

/* WARNING: Removing unreachable block (ram,0x012f8ba7) */
/* WARNING: Removing unreachable block (ram,0x012f8b9f) */
/* int 
   hkcdDynamicTree::AnisotropicMetric::metricSelect<hkcdDynamicTree::Codec32>(hkcdDynamicTree::AnisotropicMetric::MetricData
   const&, hkcdDynamicTree::Codec32 const*, hkcdDynamicTree::Codec32 const*) const */

int __thiscall
hkcdDynamicTree::AnisotropicMetric::metricSelect<hkcdDynamicTree::Codec32>
          (AnisotropicMetric *this,MetricData *param_1,Codec32 *param_2,Codec32 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = (*(float *)param_2 + *(float *)(param_2 + 0x10)) - *(float *)param_1;
  fVar2 = (*(float *)(param_2 + 4) + *(float *)(param_2 + 0x14)) - *(float *)(param_1 + 4);
  fVar3 = (*(float *)(param_2 + 8) + *(float *)(param_2 + 0x18)) - *(float *)(param_1 + 8);
  fVar4 = (*(float *)param_3 + *(float *)(param_3 + 0x10)) - *(float *)param_1;
  fVar5 = (*(float *)(param_3 + 4) + *(float *)(param_3 + 0x14)) - *(float *)(param_1 + 4);
  fVar6 = (*(float *)(param_3 + 8) + *(float *)(param_3 + 0x18)) - *(float *)(param_1 + 8);
  return (int)((fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4) *
               ((*(float *)(param_3 + 0x18) - *(float *)(param_3 + 8)) + *(float *)(param_1 + 0x18)
               + (*(float *)(param_3 + 0x14) - *(float *)(param_3 + 4)) + *(float *)(param_1 + 0x14)
                 + (*(float *)(param_3 + 0x10) - *(float *)param_3) + *(float *)(param_1 + 0x10)) <
              (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) *
              ((*(float *)(param_2 + 0x18) - *(float *)(param_2 + 8)) + *(float *)(param_1 + 0x18) +
              (*(float *)(param_2 + 0x14) - *(float *)(param_2 + 4)) + *(float *)(param_1 + 0x14) +
              (*(float *)(param_2 + 0x10) - *(float *)param_2) + *(float *)(param_1 + 0x10)));
}

