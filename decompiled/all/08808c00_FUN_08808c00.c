// FUN_08808c00 @ 08808c00 (size 264)

bool FUN_08808c00(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = DAT_08a32130;
  if ((*(byte *)(param_1 + 10) & 8) == 0) {
    return (DAT_08a32130 & 0xc000) != 0;
  }
  iVar3 = FUN_089169f4(&DAT_089f22e0,1);
  if ((iVar3 != 5) && (iVar3 = FUN_089169f4(&DAT_089f22e0,1), iVar3 != 0)) {
    if ((*(byte *)(param_1 + 10) & 0x10) != 0) {
      return false;
    }
    if ((uVar2 & 0xc000) == 0) {
      return false;
    }
    FUN_08916d44(&DAT_089f22e0,0x11,0x20);
    *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 0x10;
    return false;
  }
  if ((*(byte *)(param_1 + 10) & 0x10) != 0) {
    iVar3 = FUN_089169f4(&DAT_089f22e0,1);
    if (iVar3 != 5) {
      bVar1 = *(byte *)(param_1 + 10);
      goto LAB_08808c98;
    }
    FUN_08916dfc(&DAT_089f22e0);
  }
  bVar1 = *(byte *)(param_1 + 10);
LAB_08808c98:
  *(byte *)(param_1 + 10) = bVar1 & 0xf7;
  return true;
}

