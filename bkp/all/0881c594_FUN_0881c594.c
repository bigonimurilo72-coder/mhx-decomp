// FUN_0881c594 @ 0881c594 (size 724)

undefined4 FUN_0881c594(int param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar2 = (char *)FUN_089259b8(&DAT_08a2b3d0,0x34,0x10);
  if (pcVar2 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar3 = FUN_08910640(&DAT_08a32410,"SYSTEM.DAT","MMMHXSYS",pcVar2,0x34,0);
  if (iVar3 < 0) {
    FUN_089259d4(&DAT_08a2b3d0,pcVar2);
    return 0xffffffff;
  }
  bVar1 = false;
  while (iVar3 = FUN_0881b73c(param_1), 0 < iVar3) {
LAB_0881c710:
    FUN_089226a4(&DAT_08a324a8,1);
  }
  FUN_0881bad8(param_1);
  if (DAT_08a32410 == 2) {
    if (DAT_08a32414 != 0) {
      iVar3 = FUN_08910640(&DAT_08a32410,"SYSTEM.DAT","MMMHXSYS",pcVar2,0x34,0);
      if (iVar3 < 0) {
        FUN_089259d4(&DAT_08a2b3d0,pcVar2);
        return 0xffffffff;
      }
      goto LAB_0881c710;
    }
    bVar1 = true;
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_08a32410;
    if (DAT_08a32410 == 0) {
      bVar1 = true;
    }
  }
  if (!bVar1) {
    FUN_089259d4(&DAT_08a2b3d0,pcVar2);
    uVar4 = 0xffffffff;
    if (((iVar3 == -0x7feefcff) || (iVar3 == -0x7feefcf9)) || (iVar3 == -0x7feefcf7)) {
      uVar4 = 0xfffffffe;
    }
    return uVar4;
  }
  uVar4 = 0;
  iVar3 = 0;
  pcVar5 = (char *)(param_1 + 0x10);
  pcVar6 = pcVar2;
  do {
    iVar3 = iVar3 + 1;
    if (*pcVar5 != *pcVar6) {
      uVar4 = 0xffffffff;
      break;
    }
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (iVar3 < 0x34);
  FUN_0898c5f4((char *)(param_1 + 0x10),pcVar2,0x34);
  FUN_089259d4(&DAT_08a2b3d0,pcVar2);
  return uVar4;
}

