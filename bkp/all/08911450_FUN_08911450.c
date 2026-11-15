// FUN_08911450 @ 08911450 (size 92)

void FUN_08911450(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x68) + param_2 * 0x18);
  FUN_0898c314(puVar1 + 2,&DAT_089a8480);
  puVar1[1] = 0;
  *puVar1 = param_4;
  return;
}

