// FUN_0881e6e4 @ 0881e6e4 (size 296)

void FUN_0881e6e4(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  
  if (*param_1 != '\0') {
    puVar2 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,0x30);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0xc6000000;
      puVar2[1] = 0xc9000100;
      puVar2[2] = 0x22000001;
      puVar2[3] = 0xdbff0003;
      puVar2[4] = 0x21000001;
      puVar2[5] = 0xdf000032;
      puVar2[6] = 0x27000000;
      puVar2[7] = 0x23000001;
      puVar2[8] = 0xde000007;
      puVar2[9] = 0xe7000000;
      FUN_0895cf00(&DAT_08a32218,puVar2,puVar2 + 10,0x14);
    }
    if (param_1[1] == '\x01') {
      FUN_0881e9a8(param_1);
      cVar1 = param_1[2];
    }
    else {
      cVar1 = param_1[2];
    }
    if ((cVar1 == '\x01') && (*(int *)(param_1 + 0xc) != 0)) {
      FUN_0881ea0c(param_1);
    }
  }
  return;
}

