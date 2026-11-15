// FUN_08847248 @ 08847248 (size 560)

void FUN_08847248(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  iVar2 = param_1 + 0xf0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_089267d8(iVar2);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x13;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(char *)(DAT_08a27a00 + 0x354) = *(char *)(DAT_08a27a00 + 0x354) + -1;
    FUN_08807928(param_1,0x37,iVar2);
    if (*(int *)(param_1 + 0xcc) == 0) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      return;
    }
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      uVar1 = *(ushort *)(param_1 + 0x2c4);
      *(undefined4 *)(param_1 + 0x44) = 0x40000000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xc0000000;
      FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
      uVar1 = *(ushort *)(param_1 + 0x2c4);
    }
    *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x54) = 0xbdcccccd;
    *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
    *(ushort *)(param_1 + 0x2c4) = uVar1 | 1;
    FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da90(0x40a00000,0x41200000,0,0,0xc0a00000,0,0,param_1,param_1 + 0x14c);
    FUN_08804544(param_1,0x20045);
  }
  else {
    FUN_08807928(param_1,0x36,iVar2);
    if (*(int *)(param_1 + 0xcc) == 0) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      return;
    }
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x40e00000,0x41c80000,0,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_08847478(param_1);
  return;
}

