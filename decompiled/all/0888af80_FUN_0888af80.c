// FUN_0888af80 @ 0888af80 (size 228)

undefined4 FUN_0888af80(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x73);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_0888af24(param_1);
      bVar1 = *(byte *)(param_1 + 0x73);
    }
    else {
      *(undefined1 *)(param_1 + 0x73) = 2;
      FUN_0880701c(param_1,s__BFGHIJKLMNOP_089b213f[(uint)*(byte *)(param_1 + 0x72) * 3 + 3],1,0x10)
      ;
      bVar1 = *(byte *)(param_1 + 0x73);
    }
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined1 *)(param_1 + 0x73) = 3;
    FUN_0880701c(param_1,0,0,0x10);
    bVar1 = *(byte *)(param_1 + 0x73);
  }
  if (bVar1 == 3) {
    return 1;
  }
  return 0;
}

