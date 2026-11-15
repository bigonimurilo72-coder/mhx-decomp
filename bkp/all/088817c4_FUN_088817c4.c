// FUN_088817c4 @ 088817c4 (size 452)

void FUN_088817c4(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  FUN_08807100();
  FUN_088073cc(param_1);
  FUN_08881e84(param_1);
  iVar3 = *(int *)(param_1 + 0xac);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 8) != *(int *)(param_1 + 0xa8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  if ((*(int *)(iVar3 + 0x9c) != 0) &&
     (*(int *)(*(int *)(iVar3 + 0x9c) + 8) == *(int *)(iVar3 + 0x98))) {
    iVar3 = FUN_0880b9b4();
    if (iVar3 == 1) {
      cVar1 = *(char *)(param_1 + 0x78);
    }
    else {
      if (*(char *)(*(int *)(param_1 + 0xac) + 0x79) != '\x01') {
        *(undefined1 *)(param_1 + 0x78) = 0;
        if (*(char *)(*(int *)(param_1 + 200) + 0xba) != '\x1a') {
          return;
        }
        if (*(char *)(param_1 + 0xdb) == '\0') {
          return;
        }
        FUN_0880701c(param_1,7,0,0x10);
        return;
      }
      cVar1 = *(char *)(param_1 + 0x78);
    }
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x78) = 1;
      FUN_0880701c(param_1,0x1a,1,0x10);
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar3 + 0x34);
    }
    else if (*(char *)(*(int *)(param_1 + 200) + 0xba) == '\x1a') {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,7,0,0x10);
        *(undefined1 *)(param_1 + 0x78) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0xac) + 0x79) = 0;
      }
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
      iVar2 = *(int *)(*(int *)(param_1 + 0xac) + 0x9c);
      *(float *)(iVar2 + 0x30) =
           *(float *)(iVar2 + 0x30) - (*(float *)(param_1 + 0x80) - *(float *)(iVar3 + 0x34));
      iVar3 = *(int *)(*(int *)(param_1 + 0xac) + 0x9c);
      *(ushort *)(iVar3 + 0x324) = *(ushort *)(iVar3 + 0x324) | 4;
    }
  }
  return;
}

