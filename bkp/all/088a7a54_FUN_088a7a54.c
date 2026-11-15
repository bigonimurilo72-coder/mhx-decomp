// FUN_088a7a54 @ 088a7a54 (size 576)

void FUN_088a7a54(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x86;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined1 *)(param_1 + 0x6a) = 2;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40400000,0,0,0,param_1,param_1 + 0x2c4);
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,1,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c)) {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
  }
  *(undefined2 *)(param_1 + 0x62) = uVar2;
  *(undefined2 *)(param_1 + 0x314) = 3;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  bVar1 = *(byte *)(param_1 + 0x70);
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f308c3f;
      *(undefined4 *)(param_1 + 0x50) = 0xbcbc5155;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3f308c3f;
      *(undefined4 *)(param_1 + 0x50) = 0xbcbc5155;
      *(undefined4 *)(param_1 + 0x48) = 0x3fb08d3b;
      *(undefined4 *)(param_1 + 0x54) = 0xbd3c5261;
    }
  }
  else if (bVar1 < 3) {
    *(undefined4 *)(param_1 + 0x44) = 0xbf308c3f;
    *(undefined4 *)(param_1 + 0x50) = 0x3cbc5155;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  else if (bVar1 < 4) {
    *(undefined4 *)(param_1 + 0x44) = 0xbf308c3f;
    *(undefined4 *)(param_1 + 0x50) = 0x3cbc5155;
    *(undefined4 *)(param_1 + 0x48) = 0x3fb08d3b;
    *(undefined4 *)(param_1 + 0x54) = 0xbd3c5261;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

