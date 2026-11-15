// FUN_0883feec @ 0883feec (size 152)

undefined4 FUN_0883feec(int param_1)

{
  int iVar1;
  
  if (((*(char *)(param_1 + 0x24) == '\x01') && (iVar1 = FUN_08840a34(param_1), iVar1 != 0)) &&
     (*(short *)(param_1 + 0x3fc) == 0)) {
    *(undefined1 *)(param_1 + 0x25) = 0x13;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined2 *)(param_1 + 0x3fc) = 0x78;
    *(undefined4 *)(param_1 + 0x3ec) = 0;
    FUN_08804544(param_1,0x3000a);
    FUN_08804544(param_1,0x20003);
    return 1;
  }
  return 0;
}

