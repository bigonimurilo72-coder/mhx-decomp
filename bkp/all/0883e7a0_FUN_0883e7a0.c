// FUN_0883e7a0 @ 0883e7a0 (size 172)

void FUN_0883e7a0(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0xdb) = 0;
  if (*(char *)(param_1 + 0xda) == '\0') {
    FUN_08966c40(*(undefined4 *)(param_1 + 200),*(undefined2 *)(param_1 + 0xdc),
                 *(undefined1 *)(param_1 + 0xe4),*(undefined2 *)(param_1 + 0xe0),0x50);
    uVar2 = *(undefined4 *)(param_1 + 200);
    uVar1 = *(undefined2 *)(param_1 + 0xde);
  }
  else {
    FUN_08966c40(*(undefined4 *)(param_1 + 200),*(undefined2 *)(param_1 + 0xdc),
                 *(undefined1 *)(param_1 + 0xe4),*(undefined2 *)(param_1 + 0xe0),0x40050);
    uVar2 = *(undefined4 *)(param_1 + 200);
    uVar1 = *(undefined2 *)(param_1 + 0xde);
  }
  *(undefined1 *)(param_1 + 0x3a0) = 0;
  *(undefined1 *)(param_1 + 0x3a1) = 0;
  FUN_08966afc(uVar2,uVar1,0);
  return;
}

