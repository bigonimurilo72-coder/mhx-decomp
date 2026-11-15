// FUN_088a3b64 @ 088a3b64 (size 704)

void FUN_088a3b64(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_08821754(&DAT_08a27828,DAT_08a2784c);
  if (iVar1 == 0) {
    if (DAT_08a2784c != '\x03') {
      FUN_08818510(&DAT_089f2a00,0);
      FUN_08818510(&DAT_089f2a00,1);
    }
    FUN_0895a6d4(param_1);
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_0880da90(0x41200000,0x41e00000,0,0,0,0,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x41100000,0x41b80000,0,0,0,0,param_1,param_1 + 0x2c4);
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,1,0,0x10);
    FUN_08807100(param_1);
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0x2c) - 60.0;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 4;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 6;
    }
    *(undefined1 *)(param_1 + 0x31c) = 0xf;
    *(undefined2 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0x72) = 1;
    uVar2 = FUN_08922efc(&DAT_08a27878);
    if ((uVar2 & 1) == 0) {
      *(undefined1 *)(param_1 + 0x7a) = 8;
    }
    else {
      *(undefined1 *)(param_1 + 0x7a) = 9;
    }
    uVar2 = FUN_08922efc(&DAT_08a27878);
    if ((uVar2 & 1) == 0) {
      *(undefined1 *)(param_1 + 0x7b) = 2;
    }
    else {
      *(undefined1 *)(param_1 + 0x7b) = 4;
    }
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = 0xc000;
    *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 90.0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined1 *)(param_1 + 0x83) = 0;
    FUN_08916a9c(&DAT_089f22e0,1,0x10,3);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),10,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xb,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xc,0x8000000);
    FUN_088a3670(param_1);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}

