// FUN_0882a0a4 @ 0882a0a4 (size 416)

void FUN_0882a0a4(undefined1 *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  bVar1 = param_1[1];
  if (bVar1 == 0) {
    iVar3 = *(int *)(param_1 + 0x124);
    fVar5 = (float)(iVar3 * 0x32);
    if (iVar3 * 0x32 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    *(float *)(param_1 + 8) = fVar5;
    *(float *)(param_1 + 0x20) = fVar5 - 300.0;
    fVar5 = 300.0 - fVar5;
    if (param_1[0x25] == '\0') {
      *(float *)(param_1 + 0x10) = fVar5;
    }
    else if (param_1[0x25] == '\x01') {
      *(float *)(param_1 + 0x14) = fVar5;
    }
    else if (param_1[0x26] == '\x04') {
      *(float *)(param_1 + 0x1c) = fVar5;
    }
    else {
      *(float *)(param_1 + 0x18) = fVar5;
    }
    if (iVar3 == 0) {
      param_1[1] = 1;
      *(undefined4 *)(param_1 + 0x124) = 6;
      iVar3 = 6;
    }
    *(int *)(param_1 + 0x124) = iVar3 + -1;
  }
  else if (bVar1 < 2) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -0x2a000000;
    if (*(int *)(param_1 + 0x124) == 0) {
      param_1[1] = bVar1 + 1;
    }
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + -1;
  }
  else if (bVar1 < 3) {
    *(undefined1 *)(DAT_08a27a00 + 0x328) = param_1[0x6c];
    FUN_08917338(&DAT_089f22e0);
    uVar4 = 0;
    puVar2 = param_1;
    do {
      FUN_088215a8(&DAT_08a27828,uVar4,(int)(char)puVar2[0x72]);
      uVar4 = uVar4 + 1 & 0xff;
      puVar2 = param_1 + uVar4;
    } while (uVar4 < 4);
    DAT_08a323e2 = 1;
    DAT_08a323e3 = 1;
    DAT_08a27850 = 6;
    *param_1 = 0;
  }
  return;
}

