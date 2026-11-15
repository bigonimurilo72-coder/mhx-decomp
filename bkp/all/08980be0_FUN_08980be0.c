// FUN_08980be0 @ 08980be0 (size 72)

uint FUN_08980be0(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x5bc);
  uVar2 = param_1 + 0x5b8;
  while( true ) {
    if ((uVar1 & 1) == 0) {
      *(undefined2 *)(uVar2 + 4) = 1;
      *(undefined4 *)(uVar2 + 0x10) = 0;
      *(uint *)(*(int *)(param_2 + 0x18) + 0x10) = uVar2;
      *(uint *)(param_2 + 0x18) = uVar2;
      return uVar2;
    }
    if (param_1 + 0x19b8U <= uVar2 + 0x14) break;
    uVar1 = *(ushort *)(uVar2 + 0x18);
    uVar2 = uVar2 + 0x14;
  }
  return 0;
}

