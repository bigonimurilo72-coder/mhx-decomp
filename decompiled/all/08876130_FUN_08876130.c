// FUN_08876130 @ 08876130 (size 140)

void FUN_08876130(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xdb) != '\0') {
    iVar1 = FUN_08876400(param_1);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x25) = 4;
      FUN_0880701c(param_1,2,1,0x10);
      FUN_08804544(param_1,0x10022);
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 3;
      FUN_0880701c(param_1,0,0,0x10);
      FUN_088763d4(param_1);
    }
  }
  return;
}

