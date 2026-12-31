// hkpStaticCompoundAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x121b590

/* hkpStaticCompoundAgent::linearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpStaticCompoundAgent::linearCast
          (hkpStaticCompoundAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpLinearCastCollisionInput *param_3,hkpCdPointCollector *param_4,
          hkpCdPointCollector *param_5)

{
  staticLinearCast(param_1,param_2,param_3,param_4,param_5);
  return;
}

