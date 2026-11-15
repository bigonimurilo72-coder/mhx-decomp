// FUN_088a4dd0 @ 088a4dd0 (size 384)

void FUN_088a4dd0(int param_1,byte param_2)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = 8 < *(ushort *)(param_1 + 0x314);
  if (DAT_08a27852 == '\0') {
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x14) = 0x41f00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0x41700000;
    }
  }
  else if (bVar1) {
    *(undefined4 *)(param_1 + 0x14) = 0x41700000;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  }
  *(undefined1 *)(param_1 + 0x25) = 2;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0xe4) = 5;
  if (param_2 == 3) {
    if (bVar1) {
      FUN_0880701c(param_1,0,0,0x10);
    }
    else {
      FUN_0880701c(param_1,2,0,0x10);
    }
  }
  else {
    FUN_0880701c(param_1,1,0,0x10);
  }
  *(undefined1 *)(param_1 + 0xe4) = 0;
  if (param_2 < 2) {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    if ((uVar2 & 0xf) < 5) {
      *(undefined1 *)(param_1 + 0x78) = 1;
    }
    else if ((uVar2 & 0xf) < 0xe) {
      *(undefined1 *)(param_1 + 0x78) = 3;
    }
    else {
      *(undefined1 *)(param_1 + 0x78) = 5;
    }
    *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
    if (param_2 == 3) {
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

