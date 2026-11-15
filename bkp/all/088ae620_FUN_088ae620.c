// FUN_088ae620 @ 088ae620 (size 244)

uint FUN_088ae620(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte abStack_20 [16];
  
  FUN_0898c5f4(abStack_20,&DAT_089b2be0,0x10);
  iVar3 = 2;
  if (DAT_08a27852 == '\0') {
    iVar3 = 0;
    uVar4 = 2;
  }
  else {
    uVar4 = 3;
  }
  if (*(float *)(param_1 + 0x30) + 30.0 < *(float *)(DAT_08a27a00 + 0x30)) {
    iVar3 = iVar3 + 1;
  }
  bVar2 = FUN_08922efc(&DAT_08a27878);
  bVar1 = abStack_20[uVar4 + iVar3 * 4];
  if (bVar1 < bVar2) {
    do {
      if (uVar4 == 0) {
        return 0;
      }
      bVar2 = bVar2 - bVar1;
      uVar4 = uVar4 - 1 & 0xff;
      bVar1 = abStack_20[uVar4 + iVar3 * 4];
    } while (bVar1 < bVar2);
  }
  return uVar4;
}

