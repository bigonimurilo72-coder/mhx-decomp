// FUN_0887a294 @ 0887a294 (size 436)

void FUN_0887a294(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  *(undefined1 *)(param_1 + 0x6a) = 0;
  iVar1 = FUN_08806918();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    FUN_08806dd4(param_1);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da90(0x40a33333,0x4099999a,0,0,0,0,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined2 *)(param_1 + 0x314) = 2;
    uVar2 = 3;
    if (DAT_08a27852 == '\0') {
      uVar2 = 1;
    }
    *(undefined2 *)(param_1 + 0x316) = uVar2;
    *(undefined1 *)(param_1 + 0x31c) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      FUN_0880dbfc(0x40333333,0x40600000,0xc0333333,0,0,0,param_1,param_1 + 0x2c4);
      *(undefined2 *)(param_1 + 0x62) = 0xc000;
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      FUN_0880701c(param_1,0,1,0x10);
      FUN_08879fe4(param_1,0);
    }
    else {
      FUN_0880dbfc(0x40a33333,0x40e00000,0,0,0,0,param_1,param_1 + 0x2c4);
      FUN_0880701c(param_1,2,0,0x10);
      FUN_08879fe4(param_1,1);
    }
  }
  return;
}

