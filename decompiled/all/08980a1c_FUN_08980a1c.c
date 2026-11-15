// FUN_08980a1c @ 08980a1c (size 156)

undefined4 FUN_08980a1c(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0;
  pcVar3 = param_1;
  while ((*pcVar3 == '\0' || (iVar1 = FUN_08980ba4(param_1,pcVar3,param_2), iVar1 == 0))) {
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 0x1e8;
    if (2 < iVar2) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar1 + 0xc);
}

