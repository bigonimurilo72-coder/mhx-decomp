// FUN_0886dccc @ 0886dccc (size 436)

void FUN_0886dccc(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = FUN_088078bc();
  if ((uVar1 & 1) != 0) {
    FUN_08804544(param_1,0x10042);
  }
  if ((uVar1 & 0x10) != 0) {
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    FUN_08804544(param_1,0x1001c);
    FUN_08804544(param_1,0x10016);
    iVar3 = *(int *)(param_1 + 0x80);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x88);
    }
    else if (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0x84)) {
      *(undefined1 *)(iVar3 + 0x25) = 0;
      iVar3 = *(int *)(param_1 + 0x88);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x88);
    }
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x90);
    }
    else {
      if (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0x8c)) {
        *(undefined1 *)(iVar3 + 0x6c) = 1;
      }
      iVar3 = *(int *)(param_1 + 0x90);
    }
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x78);
    }
    else {
      if (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0x8c)) {
        *(undefined1 *)(iVar3 + 0x6c) = 1;
      }
      iVar3 = *(int *)(param_1 + 0x78);
    }
    if ((iVar3 != 0) && (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0x7c))) {
      *(char *)(iVar3 + 0x26) = *(char *)(iVar3 + 0x26) + '\x01';
    }
  }
  if ((uVar1 & 0x100) == 0) {
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x88);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x90);
    }
    else if (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0x8c)) {
      *(undefined1 *)(iVar3 + 0x6c) = 0;
      iVar3 = *(int *)(param_1 + 0x90);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x90);
    }
    if (iVar3 == 0) {
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    else if (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0x8c)) {
      *(undefined1 *)(iVar3 + 0x6c) = 0;
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    else {
      cVar2 = *(char *)(param_1 + 0xdb);
    }
  }
  if (cVar2 != '\0') {
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    FUN_0880701c(param_1,0,0,0x10);
    iVar3 = *(int *)(param_1 + 0x80);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    else {
      if (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0x84)) {
        *(undefined1 *)(iVar3 + 0x25) = 1;
      }
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

