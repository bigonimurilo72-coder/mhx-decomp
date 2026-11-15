// FUN_08912c4c @ 08912c4c (size 500)

undefined4 FUN_08912c4c(int param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_2 == '\0') {
    if ((DAT_08a32130 & 8) == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x78) = 10;
    return 1;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    return 0;
  }
  cVar2 = *(char *)(param_1 + 0xcc);
  if ((DAT_08a32130 & 0x100) == 0) {
    if ((((DAT_08a32130 & 0x200) != 0) && (*(int *)(param_1 + 0x78) != 1)) && (cVar2 == '\0')) {
      cVar2 = *(char *)(param_1 + 0xcd);
      if (cVar2 == '\0') {
        uVar1 = FUN_08912a7c(param_1);
        *(undefined1 *)(param_1 + 0xd4) = uVar1;
        cVar2 = *(char *)(param_1 + 0xcd);
      }
      if (cVar2 < '\x03') {
        *(char *)(param_1 + 0xcd) = cVar2 + '\x01';
        cVar2 = *(char *)(param_1 + 0xcd);
      }
      if (cVar2 == '\x01') {
        *(char *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) + '\x01';
        cVar2 = *(char *)(param_1 + 0xd4);
      }
      else {
        cVar2 = *(char *)(param_1 + 0xd4);
      }
      if (cVar2 == '\0') {
        FUN_08912970(param_1,0);
      }
      cVar2 = *(char *)(param_1 + 0xcc);
      if ('\x0e' < *(char *)(param_1 + 0x74)) {
        *(undefined1 *)(param_1 + 0x74) = 0xe;
      }
      *(undefined4 *)(param_1 + 0x78) = 1;
      uVar4 = 1;
    }
    goto LAB_08912de4;
  }
  if (*(char *)(param_1 + 0xcd) != '\0') goto LAB_08912de4;
  if (cVar2 == '\0') {
    uVar1 = FUN_08912a7c(param_1);
    *(undefined1 *)(param_1 + 0xd4) = uVar1;
    cVar2 = *(char *)(param_1 + 0xcc);
  }
  if (cVar2 < '\x03') {
    *(char *)(param_1 + 0xcc) = cVar2 + '\x01';
    cVar2 = *(char *)(param_1 + 0xcc);
  }
  if (cVar2 == '\x02') {
    *(char *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) + -1;
LAB_08912d30:
    cVar3 = *(char *)(param_1 + 0x74);
  }
  else if (cVar2 == '\x01') {
    if (*(char *)(param_1 + 0xd4) == '\0') {
      FUN_08912970(param_1,1);
      cVar2 = *(char *)(param_1 + 0xcc);
      goto LAB_08912d30;
    }
    cVar3 = *(char *)(param_1 + 0x74);
  }
  else {
    cVar3 = *(char *)(param_1 + 0x74);
  }
  if (cVar3 < '\0') {
    *(undefined1 *)(param_1 + 0x74) = 0;
  }
LAB_08912de4:
  if ('\0' < cVar2) {
    cVar2 = *(char *)(param_1 + 0xce);
    *(char *)(param_1 + 0xce) = cVar2 + '\x01';
    if (cVar2 < '\v') {
      if (*(char *)(param_1 + 0xcc) == '\x02') {
        uVar4 = 1;
        *(undefined4 *)(param_1 + 0x78) = 1;
      }
    }
    else {
      uVar4 = 1;
      *(undefined4 *)(param_1 + 0x78) = 1;
    }
  }
  return uVar4;
}

