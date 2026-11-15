// FUN_08845060 @ 08845060 (size 364)

void FUN_08845060(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x30,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x40c00000,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x314) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined1 *)(param_1 + 0x31c) = 0xb;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined2 *)(param_1 + 0x78) = 0xc000;
        uVar1 = *(undefined2 *)(param_1 + 0x78);
      }
      else {
        *(undefined2 *)(param_1 + 0x78) = 0x4000;
        uVar1 = *(undefined2 *)(param_1 + 0x78);
      }
      *(undefined2 *)(param_1 + 0x7a) = uVar1;
      FUN_08926514(0x40000000,uVar1,param_1 + 0x44);
      FUN_08804544(param_1,0x20043);
      uVar2 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    }
    else {
      FUN_08926514(0x40800000,*(undefined2 *)(param_1 + 0x78),param_1 + 0x44);
      uVar2 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
    }
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    FUN_08844c38(param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 5;
  return;
}

