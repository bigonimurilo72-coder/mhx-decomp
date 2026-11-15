// FUN_088a3438 @ 088a3438 (size 276)

void FUN_088a3438(int param_1)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = FUN_08922efc(&DAT_08a27878);
  if (*(char *)(param_1 + 0x72) == '\0') {
    if (*(char *)(param_1 + 0x78) == '\0') {
      FUN_088a4a2c(param_1,0);
    }
    else {
      cVar2 = *(char *)(param_1 + 0x7a);
      if ((uVar1 & 0xf) < 10) {
        if (cVar2 == '\b') {
          *(undefined1 *)(param_1 + 0x7a) = 9;
          cVar2 = *(char *)(param_1 + 0x7a);
        }
        else {
          *(undefined1 *)(param_1 + 0x7a) = 8;
          cVar2 = *(char *)(param_1 + 0x7a);
        }
      }
      if (cVar2 == '\b') {
        FUN_088a311c(param_1);
      }
      else {
        FUN_088a685c(param_1);
      }
    }
  }
  else if (*(char *)(param_1 + 0x78) == '\0') {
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
    FUN_088a30bc(param_1);
  }
  return;
}

