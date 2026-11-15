// FUN_088162bc @ 088162bc (size 128)

void FUN_088162bc(undefined4 *param_1)

{
  byte bVar1;
  char cVar2;
  
  *(undefined1 *)(param_1 + 3) = 0;
  bVar1 = *(byte *)*param_1;
  while( true ) {
    if (bVar1 == 0xff) {
      return;
    }
    if (bVar1 < 0xf0) {
      FUN_0881645c(param_1);
      cVar2 = *(char *)(param_1 + 3);
    }
    else {
      FUN_088047a8(param_1);
      cVar2 = *(char *)(param_1 + 3);
    }
    if (cVar2 != '\0') break;
    bVar1 = *(byte *)*param_1;
  }
  return;
}

