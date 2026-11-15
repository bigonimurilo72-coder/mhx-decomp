// FUN_0883f8e4 @ 0883f8e4 (size 48)

void FUN_0883f8e4(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar1 = *(undefined2 *)(param_1 + 0x368);
  *(undefined2 *)(param_1 + 0x368) = param_2;
  *(undefined2 *)(param_1 + 0x374) = uVar1;
  uVar2 = *(ushort *)(param_1 + 0x368);
  uVar3 = *(ushort *)(param_1 + 0x374) ^ uVar2;
  *(ushort *)(param_1 + 0x36c) = uVar3 & uVar2;
  *(ushort *)(param_1 + 0x370) = uVar3 & ~uVar2;
  return;
}

