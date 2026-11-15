// FUN_0890100c @ 0890100c (size 208)

void FUN_0890100c(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte local_20 [12];
  
  local_20[0] = 0x20;
  local_20[1] = 0x40;
  local_20[2] = 0x20;
  local_20[3] = 0x40;
  local_20[4] = 0x40;
  local_20[5] = 0x60;
  local_20[6] = 0x30;
  local_20[7] = 0x30;
  local_20[8] = 0x30;
  local_20[9] = 0x10;
  pbVar5 = local_20 + 5;
  if (DAT_08a27852 == '\0') {
    pbVar5 = local_20;
    pbVar4 = local_20 + 4;
  }
  else {
    pbVar4 = local_20 + 9;
  }
  bVar2 = FUN_08922efc(&DAT_08a27878);
  bVar1 = *pbVar4;
  uVar3 = 4;
  if (bVar1 < bVar2) {
    do {
      if (uVar3 == 0) {
        return;
      }
      bVar2 = bVar2 - bVar1;
      uVar3 = uVar3 - 1 & 0xff;
      bVar1 = pbVar5[uVar3];
    } while (bVar1 < bVar2);
  }
  return;
}

