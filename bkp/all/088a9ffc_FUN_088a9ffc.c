// FUN_088a9ffc @ 088a9ffc (size 564)

void FUN_088a9ffc(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar1 = FUN_08821754(&DAT_08a27828,DAT_08a2784c);
  if (iVar1 == 0) {
    FUN_0895a6d4(param_1);
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_0880da90(0x4199999a,0x425c0000,0,0,0,0,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x41400000,0x41f9999a,0,0,0,0,param_1,param_1 + 0x2c4);
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,0x1c,0,0x10);
    FUN_08807100(param_1);
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    *(undefined1 *)(param_1 + 0x6c) = 0;
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0xe);
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 6;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 10;
    }
    *(undefined1 *)(param_1 + 0x31c) = 0xb;
    *(undefined1 *)(param_1 + 0x8d) = 0;
    *(undefined2 *)(param_1 + 0x8e) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(undefined1 *)(param_1 + 0x94) = 0;
    *(undefined1 *)(param_1 + 0x96) = 0;
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = 0xc000;
    *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0x2c) - 60.0;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + 45.0;
    local_20 = 0x3f4ccccd;
    local_1c = 0x3f4ccccd;
    local_18 = 0x3f4ccccd;
    FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_20);
    FUN_08916a9c(&DAT_089f22e0,1,0x10,3);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}

