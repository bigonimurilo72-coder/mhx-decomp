// FUN_08887ad8 @ 08887ad8 (size 744)

void FUN_08887ad8(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      FUN_088041b4(param_1);
      FUN_0880e1d0(param_1);
      if ((*(char *)(param_1 + 0xdb) != '\0') && ((*(ushort *)(param_1 + 0x14e) & 2) != 0)) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        FUN_0880701c(param_1,0x34,1,0);
        FUN_08804544(param_1,0x30019);
        *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x72) = 5;
      }
    }
    else if (bVar1 == 2) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x25) = 3;
        *(undefined4 *)(param_1 + 0x10) = 0;
        local_20 = *(undefined4 *)(param_1 + 0x2c);
        local_18 = *(undefined4 *)(param_1 + 0x34);
        local_1c = *(float *)(param_1 + 0x30) + 5.0;
        uVar2 = FUN_0894cf58(0x12,&local_20);
        *(undefined4 *)(param_1 + 0x98) = uVar2;
        FUN_08804544(param_1,0x1006f);
      }
    }
    else if (bVar1 == 3) {
      fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if (0x78 < uVar3) {
        *(undefined1 *)(param_1 + 0x25) = 4;
        *(undefined4 *)(param_1 + 0x10) = 0;
        local_20 = *(undefined4 *)(param_1 + 0x2c);
        local_18 = *(undefined4 *)(param_1 + 0x34);
        local_1c = *(float *)(param_1 + 0x30) + 5.0;
        FUN_0894cf58(0x13,&local_20);
        FUN_0895a0cc(param_1,*(undefined4 *)(param_1 + 0x98));
      }
    }
    else if (bVar1 != 4) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x31d) = 0;
      FUN_088869f4(param_1);
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
      DAT_08a27858 = DAT_08a27858 | 8;
      *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x318);
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
      }
      *(undefined4 *)(param_1 + 0x50) = 0;
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x48) = 0x3fc00000;
      }
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      FUN_0880701c(param_1,0x33,1,0);
      FUN_08804544(param_1,0x30018);
      FUN_08916a9c(&DAT_089f22e0,0x11,0x20,0xffffffff);
    }
  }
  FUN_08807100(param_1);
  return;
}

