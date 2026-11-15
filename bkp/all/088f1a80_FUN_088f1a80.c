// FUN_088f1a80 @ 088f1a80 (size 280)

/* WARNING: Removing unreachable block (ram,0x088f1a9c) */

void FUN_088f1a80(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  
  if (*(byte *)(param_1 + 0x25) == 0) {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x40900000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xc0900000;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    fVar1 = *(float *)(param_1 + 0x10);
  }
  else {
    if (1 < *(byte *)(param_1 + 0x25)) {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_088f1b74;
    }
    fVar1 = *(float *)(param_1 + 0x10);
  }
  *(float *)(param_1 + 0x10) = fVar1 + DAT_089ef680;
  FUN_08804000(param_1);
  if (*(char *)(param_1 + 799) == '\0') {
    if (*(float *)(param_1 + 0x10) * 4.5 <= 60.0) {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_088f1b74;
    }
    FUN_0894d068(0xa0,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
LAB_088f1b74:
  *(undefined4 *)(param_1 + 0x120) = uVar2;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  return;
}

