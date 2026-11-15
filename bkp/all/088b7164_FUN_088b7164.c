// FUN_088b7164 @ 088b7164 (size 460)

uint FUN_088b7164(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  float fVar7;
  byte abStack_60 [2];
  byte abStack_5e [70];
  
  FUN_0898c5f4(abStack_60,&DAT_089b2ee8,0x46);
  fVar7 = *(float *)(DAT_08a27a00 + 0x2c);
  uVar4 = (uint)(*(ushort *)(param_1 + 0x314) < 0x11);
  if (fVar7 < 0.0) {
    fVar7 = -fVar7;
  }
  uVar5 = uVar4;
  if ((fVar7 <= 40.0) && (uVar5 = 3, uVar4 == 0)) {
    uVar5 = 2;
  }
  if (DAT_08a27852 == '\0') {
    pbVar6 = abStack_60;
    uVar4 = 4;
  }
  else {
    pbVar6 = abStack_5e + 0x28;
    uVar4 = 6;
  }
  pbVar6 = pbVar6 + uVar5 * 7;
  if (640.0 < *(float *)(DAT_08a27a00 + 0x30)) {
    bVar1 = FUN_08922efc(&DAT_08a27878);
    if (bVar1 < 0xd) {
      pbVar6 = abStack_5e + 0x21;
      uVar4 = 4;
      iVar3 = *(int *)(param_1 + 0x7c);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x7c);
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x7c);
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x80);
  }
  else if (*(int *)(iVar3 + 0x84) == *(int *)(param_1 + 8)) {
    iVar3 = FUN_0880b9b4();
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x80);
    }
    else {
      pbVar6 = abStack_5e + 0x1a;
      uVar4 = 2;
      iVar3 = *(int *)(param_1 + 0x80);
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x80);
  }
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x84) == *(int *)(param_1 + 8))) &&
     (iVar3 = FUN_0880b9b4(), iVar3 != 0)) {
    pbVar6 = abStack_5e + 0x1a;
    uVar4 = 2;
  }
  bVar2 = FUN_08922efc(&DAT_08a27878);
  bVar1 = pbVar6[uVar4];
  if (bVar1 < bVar2) {
    do {
      if (uVar4 == 0) {
        return 0;
      }
      bVar2 = bVar2 - bVar1;
      uVar4 = uVar4 - 1 & 0xff;
      bVar1 = pbVar6[uVar4];
    } while (bVar1 < bVar2);
  }
  return uVar4;
}

