// FUN_089600dc @ 089600dc (size 156)

void FUN_089600dc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x7c) + param_4 * 0xf0;
  piVar3 = (int *)(*(int *)(iVar2 + 0xc) + param_5 * 4);
  uVar1 = FUN_089804b8(*(undefined4 *)(param_1 + 0x8c),
                       *(undefined1 *)
                        (*(int *)(*(int *)(iVar2 + 0x14) + param_5 * 8 + param_6 * 4) + 2),param_7);
  *(uint *)(*piVar3 + 8) = (uVar1 & 0xff000000) >> 8 | 0xb1000000;
  *(uint *)(*piVar3 + 0xc) = uVar1 & 0xffffff | 0xb0000000;
  return;
}

