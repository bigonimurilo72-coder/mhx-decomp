// FUN_0891103c @ 0891103c (size 192)

undefined4 FUN_0891103c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30) = 0xd;
  puVar1 = *(undefined4 **)(param_1 + 0x68);
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x74) = param_2;
  FUN_0898c314(*(int *)(param_1 + 0x4c) + 100,&DAT_089a8480,puVar1 + 2);
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x78) = *puVar1;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x7c) = *puVar1;
  FUN_0891199c(param_1,param_3);
  FUN_08911fe4(param_1,*(undefined4 *)(param_1 + 0x30),0xffffffff);
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5f0) = 2;
  return 0;
}

