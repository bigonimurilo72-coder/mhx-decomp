// FUN_08916e6c @ 08916e6c (size 460)

void FUN_08916e6c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_08917898(0xffffffff,
                       *(undefined4 *)
                        (&DAT_089b5748 +
                        (uint)*(byte *)(param_1 + 0x217) * 0x80 +
                        (uint)*(byte *)(param_1 + 0x216) * 8),"debug/A_2.at3",0);
  *(undefined4 *)(param_1 + 0x42c) = uVar1;
  uVar1 = FUN_08917898(0xffffffff,
                       *(int *)(&DAT_089b5748 +
                               (uint)*(byte *)(param_1 + 0x217) * 0x80 +
                               (uint)*(byte *)(param_1 + 0x216) * 8) + 0x40000,"debug/B_1.at3",0);
  *(undefined4 *)(param_1 + 0x430) = uVar1;
  uVar1 = FUN_08917898(0xffffffff,
                       *(int *)(&DAT_089b5748 +
                               (uint)*(byte *)(param_1 + 0x217) * 0x80 +
                               (uint)*(byte *)(param_1 + 0x216) * 8) + 0x80000,"debug/C_4.at3",0);
  *(undefined4 *)(param_1 + 0x434) = uVar1;
  uVar1 = FUN_08917898(0xffffffff,
                       *(int *)(&DAT_089b5748 +
                               (uint)*(byte *)(param_1 + 0x217) * 0x80 +
                               (uint)*(byte *)(param_1 + 0x216) * 8) + 0xc0000,"debug/D_4.at3",0);
  *(undefined4 *)(param_1 + 0x438) = uVar1;
  uVar1 = FUN_08917898(0xffffffff,
                       *(int *)(&DAT_089b5748 +
                               (uint)*(byte *)(param_1 + 0x217) * 0x80 +
                               (uint)*(byte *)(param_1 + 0x216) * 8) + 0x100000,"debug/E_4.at3",0);
  *(undefined4 *)(param_1 + 0x43c) = uVar1;
  uVar1 = FUN_08917898(0xffffffff,
                       *(int *)(&DAT_089b5748 +
                               (uint)*(byte *)(param_1 + 0x217) * 0x80 +
                               (uint)*(byte *)(param_1 + 0x216) * 8) + 0x140000,"debug/F_4.at3",0);
  *(undefined4 *)(param_1 + 0x440) = uVar1;
  uVar1 = FUN_08917898(0xffffffff,
                       *(int *)(&DAT_089b5748 +
                               (uint)*(byte *)(param_1 + 0x217) * 0x80 +
                               (uint)*(byte *)(param_1 + 0x216) * 8) + 0x180000,"debug/G_8.at3",0);
  *(undefined4 *)(param_1 + 0x444) = uVar1;
  return;
}

