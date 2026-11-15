// FUN_08915054 @ 08915054 (size 188)

void FUN_08915054(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    FUN_08915424(param_1,iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 5);
  iVar3 = 0;
  pcVar2 = param_1;
  do {
    if (*pcVar2 != '\0') {
      FUN_08915a80(param_1,pcVar2);
      iVar1 = (int)pcVar2[2];
      if (-1 < iVar1) {
        FUN_089153b0(param_1,iVar1,iVar3);
        *(int *)(param_1 + iVar1 * 0x30 + 0x28c) = iVar3;
      }
    }
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 0x98;
  } while (iVar3 < 4);
  return;
}

