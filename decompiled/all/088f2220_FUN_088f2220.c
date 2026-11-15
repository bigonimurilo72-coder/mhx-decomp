// FUN_088f2220 @ 088f2220 (size 224)

void FUN_088f2220(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_08922efc(&DAT_08a27878);
  if (DAT_08a27852 == '\0') {
    uVar3 = 0;
    bVar1 = (&DAT_089b4d24)[uVar2 % 10];
    while( true ) {
      *(undefined *)(param_1 + uVar3 + 0x70) = (&DAT_089b4cfc)[(uint)bVar1 * 4 + uVar3];
      uVar3 = uVar3 + 1 & 0xff;
      if (3 < uVar3) break;
      bVar1 = (&DAT_089b4d24)[uVar2 % 10];
    }
  }
  else {
    uVar3 = 0;
    bVar1 = (&DAT_089b4d2e)[uVar2 % 10];
    while( true ) {
      *(undefined *)(param_1 + uVar3 + 0x70) = (&DAT_089b4cfc)[(uint)bVar1 * 4 + uVar3];
      uVar3 = uVar3 + 1 & 0xff;
      if (3 < uVar3) break;
      bVar1 = (&DAT_089b4d2e)[uVar2 % 10];
    }
  }
  return;
}

