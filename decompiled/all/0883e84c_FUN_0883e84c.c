// FUN_0883e84c @ 0883e84c (size 172)

void FUN_0883e84c(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0xdb) = 0;
  if (*(char *)(param_1 + 0xda) == '\0') {
    FUN_08966c40(*(undefined4 *)(param_1 + 200),*(undefined2 *)(param_1 + 0xdc),
                 *(undefined1 *)(param_1 + 0xe4),*(undefined2 *)(param_1 + 0xe0),0x40);
    uVar2 = *(undefined4 *)(param_1 + 200);
    uVar1 = *(undefined2 *)(param_1 + 0xde);
  }
  else {
    FUN_08966c40(*(undefined4 *)(param_1 + 200),*(undefined2 *)(param_1 + 0xdc),
                 *(undefined1 *)(param_1 + 0xe4),*(undefined2 *)(param_1 + 0xe0),0x40040);
    uVar2 = *(undefined4 *)(param_1 + 200);
    uVar1 = *(undefined2 *)(param_1 + 0xde);
  }
  *(undefined1 *)(param_1 + 0x3a0) = 0;
  *(undefined1 *)(param_1 + 0x3a1) = 0;
  FUN_08966afc(uVar2,uVar1,0);
  return;
}

