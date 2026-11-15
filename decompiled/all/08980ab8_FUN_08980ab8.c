// FUN_08980ab8 @ 08980ab8 (size 236)

undefined4 FUN_08980ab8(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = (uint)*(byte *)(param_2 + 0x6a) * 0x10000 + (uint)*(byte *)(param_2 + 0x69) * 0x100 +
          (uint)*(byte *)(param_2 + 0x68);
  iVar1 = FUN_08924c08(&DAT_08a27820,1,iVar3);
  if (iVar1 != 0) {
    iVar3 = (uint)*(byte *)(iVar1 + 0xf) * 0x10000 + (uint)*(byte *)(iVar1 + 0xe) * 0x100 +
            (uint)*(byte *)(iVar1 + 0xd);
  }
  iVar1 = 0;
  pcVar4 = param_1;
  while ((*pcVar4 == '\0' || (iVar2 = FUN_08980ba4(param_1,pcVar4,iVar3), iVar2 == 0))) {
    iVar1 = iVar1 + 1;
    pcVar4 = pcVar4 + 0x1e8;
    if (2 < iVar1) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar2 + 0xc);
}

