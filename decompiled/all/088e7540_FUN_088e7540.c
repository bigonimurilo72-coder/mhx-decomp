// FUN_088e7540 @ 088e7540 (size 352)

void FUN_088e7540(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 != 0) {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      FUN_0880da5c(0x40a00000,0,0x40900000,0,param_1,param_1 + 0x14c);
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
      FUN_0880dbc0(0x40a00000,0,0x40900000,0,param_1,param_1 + 0x2c4);
      *(undefined1 *)(param_1 + 0x31d) = 1;
    }
  }
  else if ((2 < bVar1) && (bVar1 < 4)) {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_0880da5c(0x40a00000,0,0x40900000,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x40a00000,0,0x40900000,0,param_1,param_1 + 0x2c4);
    *(undefined1 *)(param_1 + 0x31d) = 1;
  }
  return;
}

