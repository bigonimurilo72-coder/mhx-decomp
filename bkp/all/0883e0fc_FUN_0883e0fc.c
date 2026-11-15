// FUN_0883e0fc @ 0883e0fc (size 172)

undefined4 FUN_0883e0fc(int param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x39e) != '\0') && ((*(uint *)(param_1 + 0x368) & 0x10) != 0)) {
    *(undefined1 *)(param_1 + 0x25) = 10;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 2;
    return 1;
  }
  if (((*(uint *)(param_1 + 0x368) & 0x40) != 0) &&
     (((*(ushort *)(param_1 + 0x14c) & 4) == 0 && (iVar1 = FUN_0883eac0(param_1), iVar1 != 0)))) {
    *(undefined1 *)(param_1 + 0x25) = 0xb;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 0;
    return 1;
  }
  return 0;
}

