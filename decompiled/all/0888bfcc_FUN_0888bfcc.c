// FUN_0888bfcc @ 0888bfcc (size 648)

void FUN_0888bfcc(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x31d) = 0;
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
      DAT_08a27858 = DAT_08a27858 | 8;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x318);
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x3d75c28f;
      *(undefined4 *)(param_1 + 0x54) = 0x3a83126f;
      FUN_0880701c(param_1,0x45,1,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_08804544(param_1,0x3002c);
      FUN_08916a9c(&DAT_089f22e0,0x11,0x10,0xffffffff);
    }
    else {
      FUN_088041b4(param_1);
      FUN_0880e1d0(param_1);
      fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if (0x78 < uVar3) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
        uVar2 = FUN_08951e9c(param_1,0x12,uVar2,0);
        *(undefined4 *)(param_1 + 0xa4) = uVar2;
        FUN_08804544(param_1,0x1006f);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0xba83126f;
      }
    }
  }
  else if (bVar1 < 3) {
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0xb4 < uVar3) {
      *(undefined1 *)(param_1 + 0x25) = 3;
      *(undefined4 *)(param_1 + 0x10) = 0;
      uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
      FUN_08951e9c(param_1,0x13,uVar2,0);
      FUN_0895a0cc(param_1,*(undefined4 *)(param_1 + 0xa4));
    }
  }
  FUN_08807100(param_1);
  return;
}

