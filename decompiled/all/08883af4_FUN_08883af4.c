// FUN_08883af4 @ 08883af4 (size 1448)

void FUN_08883af4(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar4 = FUN_08922efc(&DAT_08a27878);
  uVar4 = uVar4 & 0xf;
  iVar5 = FUN_0888270c(param_1);
  *(int *)(param_1 + 0x9c) = iVar5;
  fVar6 = *(float *)(param_1 + 0x2c);
  if (iVar5 == 0) {
    fVar8 = -1.0;
    fVar7 = *(float *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x94) = 0xbf800000;
  }
  else {
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar5 + 8);
    fVar7 = *(float *)(param_1 + 0x84);
    fVar8 = *(float *)(*(int *)(param_1 + 0x9c) + 0x30) + 3.0;
    *(float *)(param_1 + 0x94) = fVar8;
  }
  if (fVar8 < 0.0) {
    if (fVar7 <= fVar6) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
      *(undefined2 *)(param_1 + 0x8c) = 0xe000;
      *(float *)(param_1 + 0x88) = fVar6 - 20.0;
      *(undefined2 *)(param_1 + 0x8e) = 0xff00;
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      if (*(short *)(param_1 + 0x8c) == *(short *)(param_1 + 0x62)) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (fVar6 <= *(float *)(param_1 + 0x80)) {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
      *(undefined2 *)(param_1 + 0x8c) = 0x2000;
      *(float *)(param_1 + 0x88) = fVar6 + 20.0;
      *(undefined2 *)(param_1 + 0x8e) = 0x100;
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      if (*(short *)(param_1 + 0x8c) == *(short *)(param_1 + 0x62)) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (uVar4 < 10) {
      uVar2 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar2;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
        *(undefined2 *)(param_1 + 0x8c) = 0x2000;
        *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x2c) + 20.0;
        *(undefined2 *)(param_1 + 0x8e) = 0x100;
        sVar1 = *(short *)(param_1 + 0x8c);
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
        *(undefined2 *)(param_1 + 0x8c) = 0xe000;
        *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x2c) - 20.0;
        *(undefined2 *)(param_1 + 0x8e) = 0xff00;
        sVar1 = *(short *)(param_1 + 0x8c);
      }
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      if (sVar1 == *(short *)(param_1 + 0x62)) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      uVar3 = FUN_088058ac(param_1);
      *(ushort *)(param_1 + 0x66) = uVar3 ^ 0x8000;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
        *(undefined2 *)(param_1 + 0x8c) = 0x2000;
        *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x2c) + 20.0;
        *(undefined2 *)(param_1 + 0x8e) = 0x100;
        sVar1 = *(short *)(param_1 + 0x8c);
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
        *(undefined2 *)(param_1 + 0x8c) = 0xe000;
        *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x2c) - 20.0;
        *(undefined2 *)(param_1 + 0x8e) = 0xff00;
        sVar1 = *(short *)(param_1 + 0x8c);
      }
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      if (sVar1 == *(short *)(param_1 + 0x62)) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (fVar7 <= fVar6) {
    if (uVar4 < 7) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
      *(undefined2 *)(param_1 + 0x8c) = 0xe000;
      *(float *)(param_1 + 0x88) = fVar6 - 20.0;
      *(undefined2 *)(param_1 + 0x8e) = 0xff00;
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      if (*(short *)(param_1 + 0x8c) == *(short *)(param_1 + 0x62)) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined2 *)(param_1 + 0x8e) = 0xff00;
      }
      else {
        *(undefined2 *)(param_1 + 0x8e) = 0x100;
      }
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      if (*(short *)(param_1 + 0x8c) == *(short *)(param_1 + 0x62)) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (fVar6 <= *(float *)(param_1 + 0x80)) {
    if (uVar4 < 7) {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
      *(undefined2 *)(param_1 + 0x8c) = 0x2000;
      *(float *)(param_1 + 0x88) = fVar6 + 20.0;
      *(undefined2 *)(param_1 + 0x8e) = 0x100;
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      if (*(short *)(param_1 + 0x8c) == *(short *)(param_1 + 0x62)) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined2 *)(param_1 + 0x8e) = 0xff00;
      }
      else {
        *(undefined2 *)(param_1 + 0x8e) = 0x100;
      }
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      if (*(short *)(param_1 + 0x8c) == *(short *)(param_1 + 0x62)) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (uVar4 < 6) {
    uVar2 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
      *(undefined2 *)(param_1 + 0x8c) = 0x2000;
      *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x2c) + 20.0;
      *(undefined2 *)(param_1 + 0x8e) = 0x100;
      sVar1 = *(short *)(param_1 + 0x8c);
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
      *(undefined2 *)(param_1 + 0x8c) = 0xe000;
      *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x2c) - 20.0;
      *(undefined2 *)(param_1 + 0x8e) = 0xff00;
      sVar1 = *(short *)(param_1 + 0x8c);
    }
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    if (sVar1 == *(short *)(param_1 + 0x62)) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (uVar4 < 7) {
    uVar3 = FUN_088058ac(param_1);
    *(ushort *)(param_1 + 0x66) = uVar3 ^ 0x8000;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
      *(undefined2 *)(param_1 + 0x8c) = 0x2000;
      *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x2c) + 20.0;
      *(undefined2 *)(param_1 + 0x8e) = 0x100;
      sVar1 = *(short *)(param_1 + 0x8c);
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
      *(undefined2 *)(param_1 + 0x8c) = 0xe000;
      *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x2c) - 20.0;
      *(undefined2 *)(param_1 + 0x8e) = 0xff00;
      sVar1 = *(short *)(param_1 + 0x8c);
    }
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    if (sVar1 == *(short *)(param_1 + 0x62)) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined2 *)(param_1 + 0x8e) = 0xff00;
    }
    else {
      *(undefined2 *)(param_1 + 0x8e) = 0x100;
    }
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    if (*(short *)(param_1 + 0x8c) == *(short *)(param_1 + 0x62)) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  return;
}

