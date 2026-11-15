// FUN_0880741c @ 0880741c (size 144)

void FUN_0880741c(int param_1,undefined4 param_2,int param_3,undefined1 param_4,undefined1 param_5,
                 short param_6,short param_7)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x78) + param_3 * 0x50;
  *(undefined4 *)(iVar3 + 0x40) = param_2;
  *(undefined1 *)(iVar3 + 0x44) = param_5;
  *(undefined1 *)(iVar3 + 0x45) = param_4;
  iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 0x78);
  iVar2 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + param_3 * 0xf0;
  *(undefined1 *)(iVar2 + 0xc0) = 1;
  *(undefined4 *)(iVar2 + 0xcc) = 0;
  iVar3 = iVar3 + param_3 * 0x50;
  *(undefined2 *)(iVar2 + 0xc4) = 0;
  *(undefined2 *)(iVar2 + 0xc6) = 0;
  *(undefined1 *)(iVar2 + 0xc1) = *(undefined1 *)(iVar3 + 0x44);
  uVar1 = *(undefined1 *)(iVar3 + 0x45);
  *(undefined1 *)(iVar2 + 0xc2) = 0;
  *(undefined1 *)(iVar2 + 0xc3) = uVar1;
  *(short *)(iVar2 + 200) = param_6 * 0x10 + -1;
  *(short *)(iVar2 + 0xca) = param_7 * 0x10 + -1;
  return;
}

