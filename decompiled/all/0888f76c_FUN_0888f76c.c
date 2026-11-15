// FUN_0888f76c @ 0888f76c (size 780)

void FUN_0888f76c(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  bVar2 = *(byte *)(param_1 + 0x26);
  if (bVar2 < 2) {
    if (bVar2 == 0) {
      iVar3 = FUN_0888e1fc(param_1);
      if (iVar3 == 0) {
        *(undefined2 *)(param_1 + 0xde) = 0x100;
        FUN_0880701c(param_1,0x22,1,0x10);
        FUN_08804544(param_1,0x30082);
        *(undefined1 *)(param_1 + 0x26) = 2;
        fVar6 = *(float *)(param_1 + 0xac);
        fVar5 = *(float *)(DAT_08a27a00 + 0x30);
      }
      else {
        FUN_0888df5c(param_1);
        *(undefined4 *)(param_1 + 0x10) = 0x41000000;
        *(undefined1 *)(param_1 + 0x26) = 1;
        fVar6 = *(float *)(param_1 + 0xac);
        fVar5 = *(float *)(DAT_08a27a00 + 0x30);
      }
      if ((fVar5 <= fVar6) || (*(short *)(param_1 + 0x62) != *(short *)(param_1 + 0x66))) {
        bVar2 = FUN_08922efc(&DAT_08a27878);
        *(byte *)(param_1 + 0x27) = bVar2 & 3;
      }
      else {
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
    }
    else {
      iVar3 = FUN_0888e2a4(param_1);
      if (iVar3 != 0) {
        *(undefined2 *)(param_1 + 0xde) = 0x100;
        FUN_0880701c(param_1,0x22,1,0x10);
        FUN_08804544(param_1,0x30082);
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
  }
  else if (bVar2 < 3) {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(float *)(param_1 + 0x44) = (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x2c)) / 30.0;
    }
    else {
      *(float *)(param_1 + 0x44) = (*(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x2c)) / 30.0;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0x40666666;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    if (*(char *)(param_1 + 0x27) == '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0x41e00000;
    }
    *(undefined1 *)(param_1 + 0x26) = 3;
  }
  else if (bVar2 < 4) {
    FUN_088041b4(param_1);
    fVar5 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (*(char *)(param_1 + 0x27) == '\0') {
      if (fVar5 < 2.1474836e+09) {
        bVar1 = (int)fVar5 == 0;
      }
      else {
        bVar1 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar1) {
        FUN_08804544(param_1,0x30083);
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0xa0);
        }
        else {
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0xa4);
        }
        *(undefined2 *)(param_1 + 0x66) = 0x8000;
        *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
        *(undefined1 *)(param_1 + 0x25) = 10;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else {
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar4 < 3) {
        FUN_08804544(param_1,0x30083);
        *(undefined1 *)(param_1 + 0x25) = 6;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
  }
  return;
}

