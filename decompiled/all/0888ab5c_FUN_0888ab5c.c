// FUN_0888ab5c @ 0888ab5c (size 356)

void FUN_0888ab5c(int param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined1 *)(param_1 + 0x25) = 7;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  fVar6 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
  if (fVar6 < 0.0) {
    fVar6 = -fVar6;
  }
  iVar5 = 2;
  if (fVar6 < 80.0) {
    iVar5 = 1;
  }
  if (fVar6 < 40.0) {
    iVar5 = 0;
  }
  if (*(char *)(param_1 + 0x75) != '\0') {
    iVar5 = iVar5 + 3;
  }
  if (DAT_08a27852 != '\0') {
    iVar5 = iVar5 + 6;
  }
  bVar3 = FUN_08922efc(&DAT_08a27878);
  bVar1 = (&DAT_089b2195)[iVar5 * 4];
  uVar4 = 3;
  if (bVar1 <= bVar3) {
    do {
      if (uVar4 == 0) {
        cVar2 = '\0';
        goto LAB_0888aca0;
      }
      uVar4 = uVar4 - 1 & 0xff;
      bVar3 = bVar3 - bVar1;
      bVar1 = *(byte *)(iVar5 * 4 + uVar4 + 0x89b2192);
    } while (bVar1 <= bVar3);
  }
  cVar2 = (char)uVar4;
LAB_0888aca0:
  *(char *)(param_1 + 0x25) = cVar2 + '\x01';
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

