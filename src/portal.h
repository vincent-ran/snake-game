#ifndef PORTAL_H
#define PORTAL_H

#include "constants.h"

typedef struct
{
    Position portalA;

    Position portalB;
} PortalPair;

void initializePortals();

void drawPortals();

int isPortal(Position p);

Position getPortalDestination(
    Position p);

#endif