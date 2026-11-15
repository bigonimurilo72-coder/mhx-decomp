// FUN_088a3170 @ 088a3170 (size 348)

void FUN_088a3170(int param_1)

{
  uint uVar1;
  char cVar2;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    FUN_08804094(param_1);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      if (*(float *)(param_1 + 0x44) < 0.0) {
        cVar2 = *(char *)(param_1 + 0xdb);
        goto LAB_088a31e4;
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      if (0.0 < *(float *)(param_1 + 0x44)) {
        cVar2 = *(char *)(param_1 + 0xdb);
        goto LAB_088a31e4;
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  cVar2 = *(char *)(param_1 + 0xdb);
LAB_088a31e4:
  if (cVar2 != '\0') {
    if (*(char *)(param_1 + 0x72) == '\0') {
      FUN_088a4dd0(param_1,3);
    }
    else if (*(char *)(param_1 + 0x78) == '\0') {
      if (*(float *)(param_1 + 0xa8) + 52.5 <= *(float *)(param_1 + 0x30)) {
        uVar1 = FUN_08922efc(&DAT_08a27878);
        cVar2 = *(char *)(param_1 + 0x7b);
        if ((uVar1 & 0xf) < 0xc) {
          if (cVar2 == '\x02') {
            *(undefined1 *)(param_1 + 0x7b) = 4;
            cVar2 = *(char *)(param_1 + 0x7b);
          }
          else {
            *(undefined1 *)(param_1 + 0x7b) = 2;
            cVar2 = *(char *)(param_1 + 0x7b);
          }
        }
        if (cVar2 == '\x02') {
          FUN_088a4dd0(param_1,0);
        }
        else {
          FUN_088a2f0c(param_1);
        }
      }
      else {
        FUN_088a4dd0(param_1,0);
      }
    }
    else {
      FUN_088a4a2c(param_1,1);
    }
  }
  return;
}

