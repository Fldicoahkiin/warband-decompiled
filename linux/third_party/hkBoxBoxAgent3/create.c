// hkBoxBoxAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Linux 0x11e8e10

/* hkBoxBoxAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*) */

long hkBoxBoxAgent3::create(hkpAgent3Input *param_1,hkpAgentEntry *param_2,void *param_3)

{
  hkpBoxBoxManifold::hkpBoxBoxManifold(param_3);
  return (long)param_3 + 0x40;
}

