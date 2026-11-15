// FUN_088478fc @ 088478fc (size 348)

void FUN_088478fc(int param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x14;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x3a,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x40000000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xc0000000;
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da5c(0x40a00000,0,0,0,param_1,param_1 + 0x14c);
    FUN_08804544(param_1,0x20041);
    FUN_08847bc8(param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 5;
  return;
}

