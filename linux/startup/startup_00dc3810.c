// _INIT_476  Linux 0xdc3810

void _INIT_476(void)

{
  hkOptionalComponent::hkOptionalComponent
            ((hkOptionalComponent *)hkOptionalComponent_hkpAccurateInertiaTensorComputer,
             "hkpAccurateInertiaTensorComputer",
             (void **)&hkInertiaTensorComputer::s_computeConvexHullMassPropertiesFunction,
             hkpAccurateInertiaTensorComputer::computeConvexHullMassProperties);
  return;
}

