// FUN_08879a48 @ 08879a48 (size 364)

void FUN_08879a48(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined1 *)(param_1 + 0x69) = 0x1c;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x41200000,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41200000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  uVar2 = FUN_08807928(param_1,0x11d,param_1 + 0xf0);
  *(undefined1 *)(param_1 + 0x70) = uVar2;
  if (*(char *)(param_1 + 0x70) == '\0') {
    uVar1 = *(ushort *)(param_1 + 0x72);
  }
  else {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c8) = 0;
    **(undefined4 **)(param_1 + 0xcc) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 4) = 0;
    uVar1 = *(ushort *)(param_1 + 0x72);
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  uVar2 = 3;
  *(float *)(param_1 + 0x78) = 1.0 / (float)uVar1;
  if (*(char *)(param_1 + 0x70) != '\0') {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x24) = uVar2;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

