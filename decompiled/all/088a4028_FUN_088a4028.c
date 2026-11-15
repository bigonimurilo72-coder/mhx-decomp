// FUN_088a4028 @ 088a4028 (size 1032)

void FUN_088a4028(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    if (DAT_08a278a0 - 25.0 <= *(float *)(DAT_08a27a00 + 0x30)) {
      bVar1 = *(byte *)(param_1 + 0x25);
      goto LAB_088a4088;
    }
    FUN_08840538();
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  bVar1 = *(byte *)(param_1 + 0x25);
LAB_088a4088:
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0xa8) - 40.0) {
          FUN_0880701c(param_1,0x38,1,0x10);
          *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
        }
      }
      else {
        FUN_0880701c(param_1,0x38,1,0x10);
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      uVar4 = FUN_088078bc(param_1);
      if ((uVar4 & 0x100) != 0) {
        FUN_08804544(param_1,0x3008b);
        FUN_0894d068(0xd9,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
        uVar2 = FUN_08951e9c(param_1,0x12,uVar2,0);
        *(undefined4 *)(param_1 + 0x7c) = uVar2;
        FUN_08804544(param_1,0x1006f);
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x78 < uVar4) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
        FUN_08951e9c(param_1,0x13,uVar2,0);
        FUN_0895a0cc(param_1,*(undefined4 *)(param_1 + 0x7c));
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else if (bVar1 != 4) {
      FUN_088188d0(&DAT_089f2a00);
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
      FUN_08804544(param_1,0x3009c);
      FUN_08916a9c(&DAT_089f22e0,0x11,0x20,0xffffffff);
      iVar3 = *(int *)(param_1 + 0x88);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x90);
      }
      else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar3 + 8)) {
        (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
        iVar3 = *(int *)(param_1 + 0x90);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x90);
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x98);
      }
      else if (*(int *)(param_1 + 0x94) == *(int *)(iVar3 + 8)) {
        (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
        iVar3 = *(int *)(param_1 + 0x98);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x98);
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x74);
      }
      else if (*(int *)(param_1 + 0x9c) == *(int *)(iVar3 + 8)) {
        (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
        iVar3 = *(int *)(param_1 + 0x74);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x74);
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0xa0);
      }
      else if (*(int *)(param_1 + 0x84) == *(int *)(iVar3 + 8)) {
        (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
        iVar3 = *(int *)(param_1 + 0xa0);
      }
      else {
        iVar3 = *(int *)(param_1 + 0xa0);
      }
      if ((iVar3 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar3 + 8))) {
        FUN_0894e5c4();
      }
      *(undefined1 *)(param_1 + 0x31d) = 0;
      DAT_08a27858 = DAT_08a27858 | 8;
      *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x318);
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      FUN_0880701c(param_1,0x37,0,0x10);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  FUN_08807100(param_1);
  return;
}

