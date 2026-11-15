// FUN_08822934 @ 08822934 (size 528)

/* WARNING: Removing unreachable block (ram,0x08822958) */

void FUN_08822934(char *param_1)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = param_1[1];
  if (bVar2 == 0) {
    FUN_0881b694(&DAT_08a32378);
    FUN_0890fb88(&DAT_08a32498,&DAT_089aaa45,1);
    while (iVar1 = FUN_0890fc14(&DAT_08a32498), 0 < iVar1) {
      FUN_089226a4(&DAT_08a324a8,1);
    }
    FUN_0890fd10(&DAT_08a32498);
    param_1[1] = '\x01';
  }
  else if (bVar2 < 2) {
    DAT_08a32378 = 0;
    iVar1 = FUN_0881c8d8(&DAT_08a32378);
    if (iVar1 == 0) {
      DAT_08a32378 = 1;
      FUN_08921b40(&DAT_08a32360,0x10,0,0,0,0xfffd);
      param_1[1] = '\x02';
    }
    else if ((param_1[2] == '\0') && (iVar1 == -1)) {
      param_1[2] = '\x01';
    }
  }
  else {
    if (2 < bVar2) {
      bVar2 = param_1[2];
      goto LAB_08822a68;
    }
    iVar1 = FUN_08921ad8(&DAT_08a32360);
    if (iVar1 == 0) {
      FUN_08921d44(&DAT_08a32360);
      param_1[1] = '\0';
      *param_1 = *param_1 + '\x01';
      param_1[2] = '\0';
      param_1[3] = '\0';
      return;
    }
  }
  bVar2 = param_1[2];
LAB_08822a68:
  if (bVar2 < 2) {
    if (bVar2 != 0) {
      FUN_08921c68(&DAT_08a32360,0x10,0,0,0,0xfffd);
      param_1[2] = param_1[2] + '\x01';
    }
  }
  else if (bVar2 < 3) {
    iVar1 = FUN_08921ad8(&DAT_08a32360);
    if (iVar1 == 0) {
      param_1[2] = param_1[2] + '\x01';
    }
    FUN_0881e088(&DAT_08a32378);
  }
  else if (bVar2 < 4) {
    FUN_0881e088(&DAT_08a32378);
  }
  return;
}

