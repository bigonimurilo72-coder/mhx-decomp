// FUN_08942468 @ 08942468 (size 480)

void FUN_08942468(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_088078bc();
  if ((uVar1 & 0x10) != 0) {
    FUN_08940538(param_1);
  }
  if ((uVar1 & 0x1000) != 0) {
    *(undefined1 *)(param_1 + 0x72) = 0;
  }
  if ((*(char *)(param_1 + 0x73) != '\0') && (*(char *)(param_1 + 0x72) == '\0')) {
    switch(*(undefined1 *)(param_1 + 0x26)) {
    case 0:
    case 1:
    case 4:
      *(undefined1 *)(param_1 + 0x26) = 6;
      *(undefined1 *)(param_1 + 0x27) = 0;
      FUN_08940538(param_1);
      FUN_0880701c(param_1,9,1,0x10);
      FUN_0894264c(param_1,0);
      *(undefined1 *)(param_1 + 0x72) = 1;
      break;
    case 2:
      if (*(char *)(param_1 + 0x27) != '\0') {
        FUN_08940538(param_1);
        FUN_0880701c(param_1,0x27,1,0x10);
        FUN_0894264c(param_1,0);
        *(undefined1 *)(param_1 + 0x72) = 1;
      }
      break;
    case 3:
      FUN_08940538(param_1);
      FUN_0880701c(param_1,0x27,1,0x10);
      FUN_0894264c(param_1,0);
      *(undefined1 *)(param_1 + 0x72) = 1;
      break;
    case 5:
      *(undefined1 *)(param_1 + 0x26) = 7;
      FUN_08940538(param_1);
      FUN_0880701c(param_1,0x19,1,0x10);
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        FUN_0894264c(param_1,2);
      }
      else {
        FUN_0894264c(param_1,3);
      }
      *(undefined1 *)(param_1 + 0x72) = 1;
      *(undefined1 *)(param_1 + 0x71) = 0;
      break;
    case 6:
      if (*(char *)(param_1 + 0x27) == '\0') {
        *(undefined1 *)(param_1 + 0x27) = 1;
        FUN_08940538(param_1);
        FUN_0880701c(param_1,10,1,0x10);
        FUN_0894264c(param_1,1);
        *(undefined1 *)(param_1 + 0x72) = 1;
      }
    }
  }
  return;
}

