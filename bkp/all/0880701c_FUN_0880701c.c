// FUN_0880701c @ 0880701c (size 228)

undefined4 FUN_0880701c(int param_1,undefined2 param_2,char param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 200);
  if (iVar1 != 0) {
    *(undefined2 *)(param_1 + 0xdc) = param_2;
    *(char *)(param_1 + 0xda) = param_3;
    *(undefined1 *)(param_1 + 0xdb) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined1 *)(param_1 + 0xe5) = 0;
    if (param_3 == '\0') {
      FUN_08966c40(iVar1,*(undefined2 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xe4),
                   *(undefined2 *)(param_1 + 0xe0),param_4 | 0x40);
      iVar1 = *(int *)(param_1 + 200);
    }
    else {
      FUN_08966c40(iVar1,*(undefined2 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xe4),
                   *(undefined2 *)(param_1 + 0xe0),param_4 | 0x40040);
      iVar1 = *(int *)(param_1 + 200);
    }
    if (*(char *)(iVar1 + 0xbe) == '\x01') {
      FUN_08966afc(iVar1,*(undefined2 *)(param_1 + 0xde),0);
      iVar1 = *(int *)(param_1 + 200);
    }
    *(undefined2 *)(param_1 + 0xe2) = *(undefined2 *)(iVar1 + 0xa4);
    return 1;
  }
  return 0;
}

