// FUN_08822dc0 @ 08822dc0 (size 336)

void FUN_08822dc0(char *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != '\0') {
    puVar1 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x38);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0xc6000000;
      puVar1[1] = 0xc9000100;
      puVar1[2] = 0x22000001;
      puVar1[3] = 0xdbff0003;
      puVar1[4] = 0x21000001;
      puVar1[5] = 0xdf000032;
      puVar1[6] = 0x27000000;
      puVar1[7] = 0x23000001;
      puVar1[8] = 0xde000007;
      puVar1[9] = 0xe7000000;
      puVar1[10] = 0x24000000;
      puVar1[0xb] = 0x1f000000;
      FUN_0895cf00(&DAT_08a32218,puVar1,puVar1 + 0xc,0x14);
    }
    if (param_1[0x1d] == '\x03') {
      FUN_08825ce8(param_1);
    }
    else if ((param_1[0x1d] == '\x04') && (param_1[1] == '\x01')) {
      FUN_08823fe4(param_1);
    }
    else {
      FUN_088255a0(param_1);
    }
  }
  return;
}

