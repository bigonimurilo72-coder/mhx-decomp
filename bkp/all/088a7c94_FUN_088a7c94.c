// FUN_088a7c94 @ 088a7c94 (size 984)

void FUN_088a7c94(int param_1)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float local_20;
  float local_1c;
  float local_18;
  
  if ((*(char *)(param_1 + 0x26) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_0880701c(param_1,1,0,0x10);
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  if (*(byte *)(param_1 + 0x25) == 0) {
    FUN_08804094(param_1);
    FUN_088040d8(param_1);
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar1 = (int)fVar4 == 0;
    }
    else {
      bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      fVar3 = *(float *)(param_1 + 0x2c);
      fVar4 = *(float *)(DAT_08a27a00 + 0x2c);
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        if (fVar3 < fVar4) {
          *(undefined4 *)(param_1 + 0x44) = 0xbfaaaa8f;
          cVar2 = *(char *)(param_1 + 0x25) + '\x01';
        }
        else {
          local_20 = fVar4 - fVar3;
          local_18 = *(float *)(DAT_08a27a00 + 0x34) - *(float *)(param_1 + 0x34);
          if (*(byte *)(param_1 + 0x70) < 2) {
            local_1c = (*(float *)(DAT_08a27a00 + 0x30) + 18.0) - *(float *)(param_1 + 0x30);
          }
          else if (*(byte *)(param_1 + 0x70) < 4) {
            local_1c = (*(float *)(DAT_08a27a00 + 0x30) + 10.0) - *(float *)(param_1 + 0x30);
          }
          FUN_08926070(&local_20,&local_20);
          cVar2 = *(char *)(param_1 + 0x25) + '\x01';
          *(float *)(param_1 + 0x44) = local_20 * 1.333333;
          *(float *)(param_1 + 0x48) = local_1c * 1.333333;
          *(float *)(param_1 + 0x4c) = local_18 * 1.333333;
        }
      }
      else if (fVar4 < fVar3) {
        *(undefined4 *)(param_1 + 0x44) = 0x3faaaa8f;
        cVar2 = *(char *)(param_1 + 0x25) + '\x01';
      }
      else {
        local_20 = fVar4 - fVar3;
        local_18 = *(float *)(DAT_08a27a00 + 0x34) - *(float *)(param_1 + 0x34);
        if (*(byte *)(param_1 + 0x70) < 2) {
          local_1c = (*(float *)(DAT_08a27a00 + 0x30) + 10.0) - *(float *)(param_1 + 0x30);
        }
        else if (*(byte *)(param_1 + 0x70) < 4) {
          local_1c = (*(float *)(DAT_08a27a00 + 0x30) + 18.0) - *(float *)(param_1 + 0x30);
        }
        FUN_08926070(&local_20,&local_20);
        cVar2 = *(char *)(param_1 + 0x25) + '\x01';
        *(float *)(param_1 + 0x44) = local_20 * 1.333333;
        *(float *)(param_1 + 0x48) = local_1c * 1.333333;
        *(float *)(param_1 + 0x4c) = local_18 * 1.333333;
      }
      *(char *)(param_1 + 0x25) = cVar2;
      *(undefined4 *)(param_1 + 0x10) = 0x43b40000;
    }
  }
  else if (*(byte *)(param_1 + 0x25) < 2) {
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    if (*(float *)(param_1 + 0x30) - 3.0 < *(float *)(param_1 + 0xa8)) {
      if ((*(float *)(param_1 + 0xac) - 140.0 < *(float *)(param_1 + 0x2c)) &&
         (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0xac) + 140.0)) {
        *(float *)(param_1 + 0x48) = -*(float *)(param_1 + 0x48);
      }
    }
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar1 = (int)fVar4 == 0;
    }
    else {
      bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  FUN_08807100(param_1);
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  return;
}

