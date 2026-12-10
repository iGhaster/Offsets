#pragma once
/* rob run offsets
   dumped: 2026-12-10 12:53
   dumper: Il2CppDumper 3.2.1
*/
#include <cstdint>

namespace off {
    constexpr std::uintptr_t battle_model_ti = 136613320;

    constexpr std::uintptr_t battle_entities = 144;
    constexpr std::uintptr_t battle_camera = 856;
    constexpr std::uintptr_t battle_input = 80;
    constexpr std::uintptr_t battle_party = 1096;
    constexpr std::uintptr_t battle_loc = 1288;
    constexpr std::uintptr_t loc_desc = 16;
    constexpr std::uintptr_t loc_sector = 24;
    constexpr std::uintptr_t party_list = 24;
    constexpr std::uintptr_t party_by_ent = 24;
    constexpr std::uintptr_t party_members = 24;
    constexpr std::uintptr_t global_party = 200;
    constexpr std::uintptr_t ui_party_members = 56;
    constexpr std::uintptr_t battle_slots = 584;
    constexpr std::uintptr_t slot_by_ent = 24;
    constexpr std::uintptr_t char_private = 16; // BattleCharacterModel.PrivateModel
    constexpr std::uintptr_t priv_ctrl = 728;
    constexpr std::uintptr_t private_random = 536; // BattleCharacterPrivateModel.Random
    constexpr std::uintptr_t private_spread = 544; // BattleCharacterPrivateModel.WeaponSpreadArgsModel
    constexpr std::uintptr_t random_seed = 16; // RandomModel._seed
    constexpr std::uintptr_t spread_radius = 20; // WeaponSpreadArgsModel.Spread
    constexpr std::uintptr_t spread_off_x = 32; // WeaponSpreadArgsModel.ShotSpreadOffsetX
    constexpr std::uintptr_t spread_off_y = 36; // WeaponSpreadArgsModel.ShotSpreadOffsetY
    constexpr std::uintptr_t spread_state = 24; // WeaponSpreadArgsModel.StateSpread
    constexpr std::uintptr_t state_min = 16; // WeaponStateSpread.Min
    constexpr std::uintptr_t state_max = 20; // WeaponStateSpread.Max
    constexpr std::uintptr_t item_weapon_fn = 80; // InventoryItemDescription.WeaponFunc
    constexpr std::uintptr_t weapon_spread_fn = 112; // WeaponDescription.SpreadFunc
    constexpr std::uintptr_t spread_value = 32; // WeaponSpreadDescription.Value
    constexpr std::uintptr_t shot_inc = 64; // WeaponSpread.ShotInc
    constexpr std::uintptr_t tick_dec = 68; // WeaponSpread.TickDec
    constexpr std::uintptr_t char_shot_args = 248; // BattleCharacterModel.ShotArgsModel
    constexpr std::uintptr_t shot_args_pos = 16; // ShotArgsModel._position
    constexpr std::uintptr_t shot_args_dir = 24; // ShotArgsModel._direction
    constexpr std::uintptr_t char_shot_interp = 264; // BattleCharacterModel.ShotInterpolationModel
    constexpr std::uintptr_t interp_pos = 16; // ShotInterpolationModel._transform
    constexpr std::uintptr_t interp_look = 28; // ShotInterpolationModel._lookDirection
    constexpr std::uintptr_t weapon_descs_ti = 136448552; // WeaponDescriptions TypeInfo
    constexpr std::uintptr_t weapon_shot_cd = 32; // WeaponDescription.ShotCooldown
    constexpr std::uintptr_t battle_shot_auto = 504;
    constexpr std::uintptr_t battle_shot_single = 512;
    constexpr std::uintptr_t shot_look = 32;
    constexpr std::uintptr_t input_look = 24; // BattleInputModel._lookDirection, yaw and pitch in radians
    constexpr std::uintptr_t input_look_changed = 50;
    constexpr std::uintptr_t input_shot_look = 56;
    constexpr std::uintptr_t look_skip = 11143398;
    constexpr std::uintptr_t shot_store_manual = 11143757;
    constexpr std::uintptr_t shot_store_auto = 11083031;
    constexpr std::uintptr_t shot_cur_xy_manual = 11143696;
    constexpr std::uintptr_t shot_cur_z_manual = 11143705;
    constexpr std::uintptr_t shot_prev_xy_manual = 11143714;
    constexpr std::uintptr_t shot_prev_z_manual = 11143723;
    constexpr std::uintptr_t shot_cur_xy_auto = 11082961;
    constexpr std::uintptr_t shot_cur_z_auto = 11082970;
    constexpr std::uintptr_t shot_prev_xy_auto = 11082979;
    constexpr std::uintptr_t shot_prev_z_auto = 11082988;
    constexpr std::uintptr_t spread_fn = 70620096; // ApplySpreadToShotDirection
    constexpr std::uintptr_t spread_mul_x = 70620500; // ApplySpreadToShotDirection, sx *= spread
    constexpr std::uintptr_t spread_mul_y = 70620546; // sy *= spread
    constexpr std::uintptr_t recoil_upd = 11728544; // SpriteRecoilModelUpdater.Update

    constexpr std::uintptr_t cam_pos = 16;
    constexpr std::uintptr_t cam_fwd = 60;
    constexpr std::uintptr_t cam_right = 72;
    constexpr std::uintptr_t cam_up = 84;

    constexpr std::uintptr_t world_entities = 96;
    constexpr std::uintptr_t player = 208;
    constexpr std::uintptr_t battle_characters = 24;
    constexpr std::uintptr_t player_server = 32;

    constexpr std::uintptr_t dict_entries = 24;
    constexpr std::uintptr_t entry_key = 8;
    constexpr std::uintptr_t entry_value = 16;
    constexpr std::uintptr_t entry_size = 24;

    constexpr std::uintptr_t arr_data = 32;

    constexpr std::uintptr_t char_id = 56;
    constexpr std::uintptr_t char_data = 64;
    constexpr std::uintptr_t char_cfg = 72;
    constexpr std::uintptr_t data_common = 32; // BattleCharacterData.CommonData
    constexpr std::uintptr_t common_role = 32; // BattleCharacterCommonData.Role
    constexpr std::uintptr_t cfg_physics = 24;
    constexpr std::uintptr_t stand_len = 28;
    constexpr std::uintptr_t replicated = 96;
    constexpr std::uintptr_t repl_pos = 16;
    constexpr std::uintptr_t prim_value = 24;

    constexpr std::uintptr_t updater_ti = 136598760;
    constexpr std::uintptr_t updater_battle = 112;
    constexpr std::uintptr_t updater_global = 120;
    constexpr std::uintptr_t view_updaters = 56;
    constexpr std::uintptr_t view_content = 168;
    constexpr std::uintptr_t content_value = 24;
    constexpr std::uintptr_t cached_ptr = 16;

    constexpr std::uintptr_t slots = 584;
    constexpr std::uintptr_t slot_ents = 24;
    constexpr std::uintptr_t slot_data = 16;
    constexpr std::uintptr_t slot_nick = 32;
    constexpr std::uintptr_t str_len = 16;
    constexpr std::uintptr_t str_chars = 20;

    constexpr std::uintptr_t gc_nsects = 141281432; // Boehm GC_n_heap_sects
    constexpr std::uintptr_t gc_sects = 143150496; // GC_heap_sects {start, bytes}
    constexpr std::uintptr_t gc_max_sects = 81920;

    constexpr std::uintptr_t peb_ldr = 24;
    constexpr std::uintptr_t ldr_list = 32;
    constexpr std::uintptr_t mod_base = 32;
    constexpr std::uintptr_t mod_size = 48;
    constexpr std::uintptr_t mod_name_len = 72;
    constexpr std::uintptr_t mod_name = 80;

    constexpr std::uintptr_t ents_models = 80; // BattleEntitiesModel._models
    constexpr std::uintptr_t entity_client = 32; // BattleCharacterEntityModel.ClientModel
    constexpr std::uintptr_t client_set_move = 48; // CharacterClientModel.SetMovement
    constexpr std::uintptr_t set_move_x = 16; // y +0x14, z +0x18, vx +0x1C, vz +0x20, ts +0x28
    constexpr std::uintptr_t cmcore_ti = 136133400; // CinemachineCore TypeInfo
    constexpr std::uintptr_t il2_statics = 184; // Il2CppClass.static_fields
    constexpr std::uintptr_t cmcore_inst = 8; // CinemachineCore.sInstance
    constexpr std::uintptr_t cmcore_brains = 16; // CinemachineCore.mActiveBrains
    constexpr std::uintptr_t list_items = 16; // List<T>._items
    constexpr std::uintptr_t list_size = 24; // List<T>._size
    constexpr std::uintptr_t brain_cam = 80; // CinemachineBrain.m_OutputCamera
    constexpr std::uintptr_t cam_fov = 368; // native Camera m_VerticalFOV
    constexpr std::uintptr_t item_desc_ti = 136791264; // InventoryItemDescriptions TypeInfo
    constexpr std::uintptr_t slot_ti = 136807160; // InventorySlot TypeInfo
    constexpr std::uintptr_t desc_type = 32;
    constexpr std::uintptr_t desc_rarity = 48;
    constexpr std::uintptr_t desc_ammo_fn = 104;
    constexpr std::uintptr_t desc_price_fn = 120;
    constexpr std::uintptr_t desc_sell_fn = 128;
    constexpr std::uintptr_t delegate_target = 32;
    constexpr std::uintptr_t enum_list = 16;
    constexpr std::uintptr_t w_containers = 32;
    constexpr std::uintptr_t w_vehicles = 88;
    constexpr std::uintptr_t w_cars = 96;
    constexpr std::uintptr_t car_desc = 120;
    constexpr std::uintptr_t w_static_loot = 152;
    constexpr std::uintptr_t w_random_loot = 160;
    constexpr std::uintptr_t w_cargos = 200;
    constexpr std::uintptr_t w_safes = 272;
    constexpr std::uintptr_t w_container_inv = 360;
    constexpr std::uintptr_t w_grenades = 416;
    constexpr std::uintptr_t w_events = 608;
    constexpr std::uintptr_t w_cash = 616;
    constexpr std::uintptr_t c_desc = 24;
    constexpr std::uintptr_t c_pos = 40;
    constexpr std::uintptr_t c_unlock = 48;
    constexpr std::uintptr_t c_empty = 56;
    constexpr std::uintptr_t c_drill = 64;
    constexpr std::uintptr_t c_inv_id = 36;
    constexpr std::uintptr_t cinv_inventory = 24;
    constexpr std::uintptr_t veh_transform = 40;
    constexpr std::uintptr_t veh_owner = 64;
    constexpr std::uintptr_t veh_role = 80;
    constexpr std::uintptr_t veh_cargo = 232;
    constexpr std::uintptr_t veh_trunk = 272;
    constexpr std::uintptr_t veh_type = 280;
    constexpr std::uintptr_t veh_unowned = 144;
    constexpr std::uintptr_t veh_rented = 288;
    constexpr std::uintptr_t owner_pub = 16;
    constexpr std::uintptr_t slot_pub = 40;
    constexpr std::uintptr_t item_in_hands = 368; // BattleCharacterModel.ItemInHandsModel
    constexpr std::uintptr_t bc_sprint = 328;
    constexpr std::uintptr_t bc_click = 456; // BattleCharacterModel.WeaponClickTickIndex
    constexpr std::uintptr_t bc_reload = 344;
    constexpr std::uintptr_t bc_crouch = 352;
    constexpr std::uintptr_t bc_armor = 440;
    constexpr std::uintptr_t bc_vehicle = 464;
    constexpr std::uintptr_t bc_arrest = 600;
    constexpr std::uintptr_t bc_melee = 656;
    constexpr std::uintptr_t bc_knock = 672;
    constexpr std::uintptr_t ko_phase = 24;
    constexpr std::uintptr_t ko_end = 16;
    constexpr std::uintptr_t ko_surrender = 112;
    constexpr std::uintptr_t cr_down = 16;
    constexpr std::uintptr_t wr_state = 16;
    constexpr std::uintptr_t mel_hit = 16;
    constexpr std::uintptr_t inv_ent = 16;
    constexpr std::uintptr_t arr_state = 16;
    constexpr std::uintptr_t item_wrap = 16; // ItemInHandsModel.Current
    constexpr std::uintptr_t item_data = 16; // EquipItemModel._data
    constexpr std::uintptr_t ident_id = 16; // Identified.Id

    constexpr std::uintptr_t rdm_models = 16; // ReadOnlyDictionaryModel._models (generic, dump prints 0x0)
    constexpr std::uintptr_t dm_value = 16; // DescriptionModel.Value (generic)
    constexpr std::uintptr_t pm_data = 16; // PrimitiveModel._data (generic)
    constexpr std::uintptr_t w_loots = 56;
    constexpr std::uintptr_t w_vloots = 64;
    constexpr std::uintptr_t w_vtrunks = 192;
    constexpr std::uintptr_t w_storage_by_inv = 936;
    constexpr std::uintptr_t w_storage_inv = 304;
    constexpr std::uintptr_t w_plot_by_inv = 944;
    constexpr std::uintptr_t w_plot_inv = 312;
    constexpr std::uintptr_t w_shelvings = 328;
    constexpr std::uintptr_t w_loot_inv = 352;
    constexpr std::uintptr_t w_vloot_inv = 368;
    constexpr std::uintptr_t w_furn = 544;
    constexpr std::uintptr_t w_furn_inv = 552;
    constexpr std::uintptr_t w_bloot = 568;
    constexpr std::uintptr_t w_bloot_inv = 576;

    constexpr std::uintptr_t im_slots = 24; // InventoryModel.Slots
    constexpr std::uintptr_t ism_item = 24; // InventorySlotModel.ItemModel
    constexpr std::uintptr_t isi_data = 16; // InventorySlotItemModel._data
    constexpr std::uintptr_t desc_stack = 52;
    constexpr std::uintptr_t desc_dur = 144;
    constexpr std::uintptr_t desc_has_dur = 148;
    constexpr std::uintptr_t ammo_base = 32;
    constexpr std::uintptr_t ammo_mod_fn = 40;
    constexpr std::uintptr_t isp_mod = 32;
    constexpr std::uintptr_t dc_mod = 16; // closure of InventoryItemDescriptions.New: sellPriceModifier
    constexpr std::uintptr_t dc_ammo = 56; // closure of InventoryItemDescriptions.New: ammo

    constexpr std::uintptr_t lo_taken = 16;
    constexpr std::uintptr_t slo_desc = 24;
    constexpr std::uintptr_t rlo_item = 24;
    constexpr std::uintptr_t rlo_desc = 32;
    constexpr std::uintptr_t slod_fn = 40;
    constexpr std::uintptr_t slod_pos = 48;
    constexpr std::uintptr_t rlod_pos = 36;
    constexpr std::uintptr_t loid_item_fn = 32;
    constexpr std::uintptr_t loid_count = 40;
    constexpr std::uintptr_t loid_dur = 44;

    constexpr std::uintptr_t loot_tr = 32;
    constexpr std::uintptr_t loot_role = 56;
    constexpr std::uintptr_t tr_x = 16;
    constexpr std::uintptr_t tr_y = 24;
    constexpr std::uintptr_t tr_z = 32;
    constexpr std::uintptr_t li_name = 24;
    constexpr std::uintptr_t li_inv = 48;
    constexpr std::uintptr_t vl_tr = 32;
    constexpr std::uintptr_t vli_inv = 24;
    constexpr std::uintptr_t vli_nick = 48;
    constexpr std::uintptr_t vt_inv = 32;
    constexpr std::uintptr_t vt_nick = 64;

    constexpr std::uintptr_t lcd_cd_fn = 40;
    constexpr std::uintptr_t lcd_pos = 48;
    constexpr std::uintptr_t sb_desc = 32;
    constexpr std::uintptr_t sb_empty = 56;
    constexpr std::uintptr_t sbi_inv = 24;
    constexpr std::uintptr_t lsd_pos = 52;
    constexpr std::uintptr_t lsd_desc = 24;
    constexpr std::uintptr_t pc_pos = 56;
    constexpr std::uintptr_t pc_empty = 64;
    constexpr std::uintptr_t pci_inv = 24;

    constexpr std::uintptr_t sh_desc = 24;
    constexpr std::uintptr_t sh_cargo = 32;
    constexpr std::uintptr_t lshd_pos = 32;
    constexpr std::uintptr_t lshd_desc = 24;
    constexpr std::uintptr_t cim_slots = 16;
    constexpr std::uintptr_t cis_cargo = 16;
    constexpr std::uintptr_t cd_desc = 32;
    constexpr std::uintptr_t cdsc_rare = 32;

    constexpr std::uintptr_t fl_pos = 24;
    constexpr std::uintptr_t fl_fid = 80;
    constexpr std::uintptr_t sp_x = 16;
    constexpr std::uintptr_t sp_y = 24;
    constexpr std::uintptr_t sp_z = 32;
    constexpr std::uintptr_t fli_name = 24;
    constexpr std::uintptr_t fli_pages = 40;
    constexpr std::uintptr_t ipm_inv = 32;
    constexpr std::uintptr_t bl_desc = 16;
    constexpr std::uintptr_t blod_ids = 16;
    constexpr std::uintptr_t blod_pos = 24;
    constexpr std::uintptr_t blei_inv = 20;
    constexpr std::uintptr_t bli_pages = 32;
    constexpr std::uintptr_t bli_nick = 56;
    constexpr std::uintptr_t bli_desc = 24;

    constexpr std::uintptr_t view_custom = 184; // BattleCharacterEntityView.CustomizationView
    constexpr std::uintptr_t cust_lods = 32; // CharacterCustomizationView._lods
    constexpr std::uintptr_t lod_beard = 32; // LodCharacterView._beardSkinned
    constexpr std::uintptr_t lod_brows = 40;
    constexpr std::uintptr_t lod_lashes = 48;
    constexpr std::uintptr_t lod_body = 56;
    constexpr std::uintptr_t lod_hair = 64;
    constexpr std::uintptr_t lod_bald = 80;
    constexpr std::uintptr_t lod_bristle = 104;
    constexpr std::uintptr_t lod_head = 128;
    constexpr std::uintptr_t lod_strap = 136;
    constexpr std::uintptr_t lod_bag = 144;
    constexpr std::uintptr_t lod_mask = 160;
    constexpr std::uintptr_t cust_body_mats = 136;
    constexpr std::uintptr_t cust_head_mat = 168;
    constexpr std::uintptr_t cust_hair_mats = 144;
    constexpr std::uintptr_t cust_bald_mat = 152;
    constexpr std::uintptr_t cust_bristle_mat = 160;
    constexpr std::uintptr_t cust_brows_mat = 120;
    constexpr std::uintptr_t rend_get_mats = 103206128; // Renderer.get_materials
    constexpr std::uintptr_t rend_set_mats = 103215904; // Renderer.set_materials
    constexpr std::uintptr_t rend_set_shared = 103209712; // Renderer.set_sharedMaterial
    constexpr std::uintptr_t mat_set_color = 103345040; // Material.set_color
    constexpr std::uintptr_t mat_set_shader = 103347408; // Material.set_shader
    constexpr std::uintptr_t shader_find = 103227728; // Shader.Find
    constexpr std::uintptr_t mat_get_shader = 103344848; // Material.get_shader
    constexpr std::uintptr_t mat_set_int = 103332416; // Material.SetInt
    constexpr std::uintptr_t mat_set_color_name = 103328624; // Material.SetColor
    constexpr std::uintptr_t rend_bounds = 103211168; // Renderer.get_bounds
    constexpr std::uintptr_t rend_enabled = 103211392; // Renderer.get_enabled
    constexpr std::uintptr_t skin_bake = 103436768; // SkinnedMeshRenderer.BakeMesh
    constexpr std::uintptr_t skin_root = 103439936; // SkinnedMeshRenderer.get_rootBone
    constexpr std::uintptr_t mesh_ctor = 103428160; // Mesh.ctor
    constexpr std::uintptr_t mesh_readable = 103430208; // Mesh.get_isReadable
    constexpr std::uintptr_t mesh_vcount = 103431840; // Mesh.get_vertexCount
    constexpr std::uintptr_t mesh_vstride = 103390672; // Mesh.GetVertexBufferStride
    constexpr std::uintptr_t mesh_vptr = 103380720; // Mesh.GetNativeVertexBufferPtr
    constexpr std::uintptr_t mesh_iptr = 103380528; // Mesh.GetNativeIndexBufferPtr
    constexpr std::uintptr_t mesh_iformat = 103429888; // Mesh.get_indexFormat
    constexpr std::uintptr_t mesh_icount = 103373232; // Mesh.GetIndexCount
    constexpr std::uintptr_t comp_transform = 103649808; // Component.get_transform
    constexpr std::uintptr_t trs_matrix = 103989184; // Transform.get_localToWorldMatrix
}

namespace bone {
    constexpr std::uintptr_t head_pos = 232;
    constexpr std::uintptr_t movement_view = 32;
    constexpr std::uintptr_t move_transform = 32;
    constexpr std::uintptr_t tr_hier = 40; // TransformAccess hierarchy
    constexpr std::uintptr_t bone_idx = 48; // TransformAccess index
    constexpr std::uintptr_t hier_list = 24; // transform pointer array
    constexpr std::uintptr_t hier_par = 32; // parent index array
    constexpr std::uintptr_t trs_size = 48;
    constexpr std::uintptr_t hier_ptrs = 48; // transform pointer per index
    constexpr std::uintptr_t hier_cnt = 40; // pointer to the uint32 node count
}

namespace il2 {
    constexpr std::uintptr_t arr_len = 24; // Il2CppArray.length
    constexpr std::uintptr_t dict_buckets = 16; // Dictionary.buckets
}

namespace cham {
    constexpr std::uintptr_t cham_ti = 136210040; // RenderingUtils
    constexpr std::uintptr_t cham_mat = 136; // RenderingUtils.s_ErrorMaterial
    constexpr std::uintptr_t cham_ctor = 103341488; // Material.ctor(Shader)
    constexpr std::uintptr_t cham_shared = 103209712; // Renderer.set_sharedMaterial
    constexpr std::uintptr_t cham_beard = 16; // LodCharacterView._beard
    constexpr std::uintptr_t cham_bald_r = 88; // LodCharacterView.BaldRenderer
    constexpr std::uintptr_t cham_bristle_r = 112; // LodCharacterView.BristleRenderer
    constexpr std::uintptr_t cham_upd = 9694592; // BattleEntitiesUpdater.Update
    constexpr std::uintptr_t cham_custom = 56912256; // CharacterCustomizationView.Customize
    constexpr std::uintptr_t cham_model = 216;
    constexpr std::uintptr_t cham_color = 208;
    constexpr std::uintptr_t cham_queue = 103347152; // Material.set_renderQueue
    constexpr std::uintptr_t cham_mat_ti = 136286480;
    constexpr std::uintptr_t cham_skin_ti = 136776448;
    constexpr std::uintptr_t cham_mesh_ti = 136315328;
    constexpr std::uintptr_t cham_sex_ti = 136580304;
    constexpr std::uintptr_t cham_res_ti = 136258480;
}
