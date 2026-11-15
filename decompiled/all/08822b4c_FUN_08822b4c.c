// FUN_08822b4c @ 08822b4c (size 80)

ushort FUN_08822b4c(int param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar1 = 0;
  uVar3 = 1;
  do {
    if ((DAT_08a32128 & uVar3) != 0) {
      uVar2 = uVar2 | *(ushort *)(param_1 + uVar1 * 2);
    }
    uVar3 = uVar1 + 1;
    uVar1 = uVar3 & 0xff;
    uVar3 = 1 << (uVar3 & 0x1f);
  } while (uVar1 < 0x16);
  return uVar2;
}

