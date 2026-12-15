// La tabla de textos de la interfaz. Cada linea es un texto: su id, el ingles, el
// espanol y el chino simplificado, en ese orden y en la misma linea para poder
// revisarlos lado a lado.
//
// No tiene guardas de inclusion a proposito: lang.h y lang.c la incluyen varias
// veces con distintas definiciones de X, y de la misma lista salen el enum y los
// tres arreglos. Como X exige los cuatro argumentos, un texto sin su traduccion
// no compila.
//
// Los textos con especificadores % se usan como formato de snprintf. Los tres
// idiomas tienen que llevar los mismos especificadores en el mismo orden; lo
// comprueba tests/test_lang.c.
//
// Espanol neutro: tuteo en las frases, infinitivo en los hints de botones, y
// acentos y ene completos. Las etiquetas en mayusculas se escriben ya en
// mayusculas, porque toupper no sabe de UTF-8.
//
// Chino simplificado: no distingue singular de plural, asi que las claves _ONE y
// _MANY llevan el mismo texto. La puntuacion de ancho completo se dibuja con las
// fuentes del sistema, igual que los hanzi (ui_theme.c).

// ---- Ajustes ----
X(STR_SETTINGS_TITLE,        "Settings",                 "Ajustes",                  "设置")
X(STR_SETTINGS_STORAGE,      "Storage",                  "Almacenamiento",           "存储")
X(STR_SETTINGS_SORT,         "Sort order",               "Orden",                    "排序")
X(STR_SETTINGS_METADATA,     "Metadata",                 "Metadatos",                "元数据")
X(STR_SETTINGS_NORMALIZER,   "Normalizer",               "Normalizador",             "响度均衡")
X(STR_SETTINGS_EQUALIZER,    "Equalizer",                "Ecualizador",              "均衡器")
X(STR_SETTINGS_LANGUAGE,     "Language",                 "Idioma",                   "语言")
X(STR_SETTINGS_PLAYBACK,     "Playback",                 "Reproducción",             "播放")

X(STR_SORT_NAME_AZ,          "Name (A-Z)",               "Nombre (A-Z)",             "名称（A-Z）")
X(STR_SORT_NAME_ZA,          "Name (Z-A)",               "Nombre (Z-A)",             "名称（Z-A）")
X(STR_SORT_SIZE_DESC,        "Size (largest first)",     "Tamaño (mayor primero)",   "大小（从大到小）")
X(STR_SORT_SIZE_ASC,         "Size (smallest first)",    "Tamaño (menor primero)",   "大小（从小到大）")
X(STR_SORT_HINT_NAME_AZ,     "A-Z",                      "A-Z",                      "A-Z")
X(STR_SORT_HINT_NAME_ZA,     "Z-A",                      "Z-A",                      "Z-A")
X(STR_SORT_HINT_SIZE_DESC,   "Size v",                   "Tam. v",                   "从大到小")
X(STR_SORT_HINT_SIZE_ASC,    "Size ^",                   "Tam. ^",                   "从小到大")

X(STR_META_FLAC,             "FLAC metadata",            "Metadatos FLAC",           "FLAC 元数据")
X(STR_META_MP3,              "MP3 metadata",             "Metadatos MP3",            "MP3 元数据")
X(STR_META_OPUS,             "OPUS metadata",            "Metadatos OPUS",           "OPUS 元数据")

X(STR_ALC_OFF,               "Normalizer off",           "Normalizador desactivado", "响度均衡已关闭")
X(STR_ALC_ON,                "Normalizer on",            "Normalizador activado",    "响度均衡已开启")
X(STR_ALC_HINT_OFF,          "Off",                      "Desactivado",              "关")
X(STR_ALC_HINT_ON,           "On",                       "Activado",                 "开")

X(STR_EQ_OFF,                "Off",                      "Apagado",                  "关闭")
X(STR_EQ_LIMIT_VOLUME,       "Limit volume with EQ",     "Limitar volumen con EQ",   "均衡器启用时限制音量")

// "English" y "Español" no estan aqui: se muestran siempre en su propio idioma,
// para que cualquiera reconozca el suyo (menu_settings.c). Igual con "中文".
X(STR_LANG_SYSTEM,           "System",                   "Sistema",                  "跟随系统")

X(STR_GROUP_END_TITLE,       "When an album or artist ends", "Al terminar un álbum o artista", "专辑或歌手播放结束时")
X(STR_GROUP_END_REPEAT,      "Repeat it",                "Repetirlo",                "重复播放")
X(STR_GROUP_END_NEXT,        "Play the next one",        "Seguir con el siguiente",  "播放下一个")
// El valor vigente en la lista de categorias, donde el nombre entero no cabe.
X(STR_GROUP_END_HINT_REPEAT, "Repeat",                   "Repetir",                  "重复")
X(STR_GROUP_END_HINT_NEXT,   "Next",                     "Seguir",                   "下一个")

X(STR_HINT_SELECT,           "Select",                   "Seleccionar",              "选择")
X(STR_HINT_BACK,             "Back",                     "Atrás",                    "返回")
// START en la barra de cada pantalla (playback/screen-off).
X(STR_HINT_SCREEN_OFF,       "Screen off",               "Apagar pantalla",          "关闭屏幕")
X(STR_HINT_SETTINGS_CATEGORY, "Change category",       "Cambiar de categoría",      "切换类别")

// ---- Carpetas ----
X(STR_FOLDER,                "Folder",                   "Carpeta",                  "文件夹")
X(STR_PARENT_FOLDER,         "Parent folder",            "Carpeta superior",         "上级文件夹")
X(STR_FOLDERS_ONE,           "%d FOLDER",                "%d CARPETA",               "%d 个文件夹")
X(STR_FOLDERS_MANY,          "%d FOLDERS",               "%d CARPETAS",              "%d 个文件夹")
X(STR_TRACKS_CAPS_ONE,       "%d TRACK",                 "%d PISTA",                 "%d 首曲目")
X(STR_TRACKS_CAPS_MANY,      "%d TRACKS",                "%d PISTAS",                "%d 首曲目")
X(STR_SEARCH_FOLDER,         "Search this folder",       "Buscar en esta carpeta",   "搜索此文件夹")
X(STR_HINT_CANCEL_SEARCH,    "Cancel search",            "Cancelar la búsqueda",     "取消搜索")
X(STR_HINT_SEARCH,           "Search",                   "Buscar",                   "搜索")
X(STR_SEARCH_LIBRARY,        "Search library",           "Buscar en la biblioteca",  "搜索音乐库")
X(STR_NO_RESULTS,            "No results for “%s”",      "No hay resultados para «%s»", "未找到“%s”")
X(STR_HINT_ENTER,            "Enter",                    "Entrar",                   "进入")
X(STR_HINT_CANCEL,           "Cancel",                   "Cancelar",                 "取消")
X(STR_HINT_CHOOSE_FOLDER,    "Choose this folder",       "Elegir esta carpeta",      "选择此文件夹")
X(STR_HINT_OPEN_PLAY,        "Open / Play",              "Abrir / Reproducir",       "打开 / 播放")
X(STR_HINT_CLEAR_FILTER,     "Clear filter",             "Quitar filtro",            "清除筛选")
X(STR_HINT_SETTINGS,         "Settings",                 "Ajustes",                  "设置")

// ---- Biblioteca ----
X(STR_LIBRARY_TITLE,         "Library",                  "Biblioteca",               "音乐库")
X(STR_VIEW_SONGS,            "Songs",                    "Canciones",                "歌曲")
X(STR_VIEW_ARTISTS,          "Artists",                  "Artistas",                 "歌手")
X(STR_VIEW_ALBUMS,           "Albums",                   "Álbumes",                  "专辑")
X(STR_VIEW_RECENT,           "Recent",                   "Recientes",                "最近")
// "Playlists" en los dos idiomas: es la palabra que se usa en español, y la
// mas corta para que quepan las cinco pestañas con la caja de busqueda.
X(STR_VIEW_PLAYLISTS,        "Playlists",                "Playlists",                "播放列表")
X(STR_PLAYLISTS_EMPTY,       "There are no playlists yet.", "Todavía no hay playlists.", "还没有播放列表。")
X(STR_PLAYLIST_EMPTY,        "This playlist is empty.",  "Esta playlist está vacía.", "此播放列表为空。")
X(STR_NOTICE_PLAYLIST_UNREADABLE, "Couldn't open that playlist.", "No se pudo abrir esa playlist.", "无法打开该播放列表。")
X(STR_PLAYLISTS_EMPTY_HOW,  "Press Square on any song and choose “Add to playlist…” to make one.", "Para crear una, pulsa Cuadrado sobre una canción y elige «Añadir a playlist…».", "在任意歌曲上按方块键并选择“添加到播放列表…”即可创建。")
X(STR_UNKNOWN,               "Unknown",                  "Desconocido",              "未知")
X(STR_TRACKS_ONE,            "%d track",                 "%d pista",                 "%d 首歌曲")
X(STR_TRACKS_MANY,           "%d tracks",                "%d pistas",                "%d 首歌曲")
X(STR_COUNTER,               "%d of %d",                 "%d de %d",                 "%d / %d")
X(STR_COUNTER_TRUNCATED,     "%d of %d  -  library truncated at the limit", "%d de %d  -  biblioteca truncada en el máximo", "%d / %d  -  音乐库已达上限，被截断")
X(STR_COUNTER_PENDING_ONE,   "%d of %d  -  %d tag left to read",  "%d de %d  -  falta %d etiqueta por leer", "%d / %d  -  还有 %d 个标签待读取")
X(STR_COUNTER_PENDING_MANY,  "%d of %d  -  %d tags left to read", "%d de %d  -  faltan %d etiquetas por leer", "%d / %d  -  还有 %d 个标签待读取")
X(STR_NOTICE_TRUNCATED,      "The collection is over the limit: the library was truncated.", "La colección supera el máximo: la biblioteca quedó truncada.", "收藏数量超出上限：音乐库已被截断。")
X(STR_NOTICE_ROOT_GONE,      "That folder is no longer available. Choose another with Square.", "Esa carpeta ya no está disponible. Elige otra con Cuadrado.", "该文件夹已不可用。请按方块键选择其他文件夹。")
X(STR_NOTICE_FILE_GONE,      "That file is gone. Rescan to bring the library up to date.", "Ese archivo ya no está. Reescanea para poner la biblioteca al día.", "该文件已不存在。请重新扫描以更新音乐库。")
X(STR_NOTICE_UNREADABLE,     "Couldn't read that file. It may be damaged or incomplete.", "No se pudo leer ese archivo. Puede estar dañado o incompleto.", "无法读取该文件。它可能已损坏或不完整。")
X(STR_ROOT_MISSING,          "The library folder is not available. Square - choose another.", "La carpeta de la biblioteca no está disponible. Cuadrado - elegir otra.", "音乐库文件夹不可用。方块键 - 选择其他文件夹。")
X(STR_EMPTY_NO_ROOT,         "No library folder has been chosen yet.", "Todavía no hay una carpeta para la biblioteca.", "尚未选择音乐库文件夹。")
X(STR_EMPTY_UNBUILT,         "This folder hasn't been scanned yet.", "Esta carpeta todavía no se escaneó.", "此文件夹尚未扫描。")
X(STR_EMPTY_NO_TRACKS,       "There were no playable tracks in that folder.", "En esa carpeta no había ninguna pista reproducible.", "该文件夹中没有可播放的曲目。")
X(STR_ACTION_CHOOSE_FOLDER,  "Square - Choose folder",   "Cuadrado - Elegir carpeta", "方块键 - 选择文件夹")
X(STR_ACTION_SCAN,           "Triangle - Scan",          "Triángulo - Escanear",     "三角键 - 扫描")
X(STR_ACTION_CHOOSE_OTHER,   "Square - Choose another folder", "Cuadrado - Elegir otra carpeta", "方块键 - 选择其他文件夹")
X(STR_HINT_START,            "Start",                    "Empezar",                  "开始")
X(STR_HINT_OPEN,             "Open",                     "Abrir",                    "打开")
X(STR_HINT_PLAY,             "Play",                     "Reproducir",               "播放")
X(STR_HINT_RETURN,           "Back",                     "Volver",                   "返回")
X(STR_HINT_VIEWS,            "Views",                    "Vistas",                   "视图")
X(STR_HINT_OPTIONS,          "Options",                  "Opciones",                 "选项")
X(STR_MENU_RESCAN,           "Rescan",                   "Reescanear",               "重新扫描")
X(STR_MENU_CHOOSE_FOLDER,    "Choose folder",            "Elegir carpeta",           "选择文件夹")
X(STR_MENU_ADD_TO_PLAYLIST,  "Add to playlist…",         "Añadir a playlist…",       "添加到播放列表…")
X(STR_MENU_REMOVE_FROM_PLAYLIST, "Remove from playlist", "Quitar de la playlist",    "从播放列表移除")
X(STR_MENU_MOVE,             "Move",                     "Mover",                    "移动")
X(STR_MENU_RENAME,           "Rename",                   "Renombrar",                "重命名")
X(STR_MENU_DELETE,           "Delete",                   "Borrar",                   "删除")
X(STR_DELETE_CONFIRM,        "Delete “%s”?",             "¿Borrar «%s»?",            "删除“%s”？")
X(STR_HINT_MOVE,            "Move",                     "Mover",                    "移动")
X(STR_HINT_PLACE,            "Place here",               "Dejar aquí",               "放在此处")
X(STR_MENU_NEW_PLAYLIST,    "New playlist…",            "Nueva playlist…",          "新建播放列表…")
X(STR_PLAYLIST_NAME,         "Playlist name",            "Nombre de la playlist",    "播放列表名称")
// El aviso de añadir se arma con hasta tres frases: cuantas entraron y en cual,
// cuantas ya estaban, y si se lleno.
X(STR_NOTICE_ADDED_ONE,      "%d song added to “%s”.",   "Se añadió %d canción a «%s».", "已添加 %d 首歌曲到“%s”。")
X(STR_NOTICE_ADDED_MANY,     "%d songs added to “%s”.",  "Se añadieron %d canciones a «%s».", "已添加 %d 首歌曲到“%s”。")
X(STR_NOTICE_SKIPPED_ONE,    " %d was already there.",   " %d ya estaba.",           " 其中 %d 首已存在。")
X(STR_NOTICE_SKIPPED_MANY,   " %d were already there.",  " %d ya estaban.",          " 其中 %d 首已存在。")
X(STR_NOTICE_PLAYLIST_FULL,  " The playlist is full.",   " La playlist está llena.", " 播放列表已满。")
X(STR_NOTICE_NAME_TAKEN,     "There's already a playlist called “%s”.", "Ya hay una playlist llamada «%s».", "已存在名为“%s”的播放列表。")
X(STR_NOTICE_PLAYLIST_SAVE_FAILED, "Couldn't save the playlist.", "No se pudo guardar la playlist.", "无法保存播放列表。")

// ---- Modo selección de la biblioteca ----
X(STR_MENU_SELECT,           "Select",                   "Seleccionar",              "选择")
// El contador del encabezado concuerda con lo que se marca: canciones, o
// artistas y álbumes.
X(STR_SELECTED_SONGS_ONE,    "%d selected",              "%d seleccionada",          "已选 %d 项")
X(STR_SELECTED_SONGS_MANY,   "%d selected",              "%d seleccionadas",         "已选 %d 项")
X(STR_SELECTED_GROUPS_ONE,   "%d selected",              "%d seleccionado",          "已选 %d 项")
X(STR_SELECTED_GROUPS_MANY,  "%d selected",              "%d seleccionados",         "已选 %d 项")
X(STR_SELECT_ALL,            "All",                      "Todo",                     "全部")
X(STR_HINT_MARK,             "Mark",                     "Marcar",                   "标记")
X(STR_HINT_EXIT,             "Exit",                     "Salir",                    "退出")
X(STR_HINT_ACTIONS,          "Actions",                  "Acciones",                 "操作")
X(STR_MENU_REMOVE,           "Remove",                   "Quitar",                   "移除")
X(STR_REMOVE_CONFIRM_ONE,    "Remove %d song from “%s”?", "¿Quitar %d canción de «%s»?", "移除 %d 首歌曲（“%s”）？")
X(STR_REMOVE_CONFIRM_MANY,   "Remove %d songs from “%s”?", "¿Quitar %d canciones de «%s»?", "移除 %d 首歌曲（“%s”）？")
X(STR_NOTICE_REMOVED_ONE,    "%d song removed from “%s”.", "Se quitó %d canción de «%s».", "已移除 %d 首歌曲（“%s”）。")
X(STR_NOTICE_REMOVED_MANY,   "%d songs removed from “%s”.", "Se quitaron %d canciones de «%s».", "已移除 %d 首歌曲（“%s”）。")

// ---- Escaneo de la biblioteca ----
X(STR_SCAN_TITLE,            "Scanning the library",     "Escaneando la biblioteca", "正在扫描音乐库")
X(STR_SCAN_FOUND_ONE,        "%d track found",           "%d pista encontrada",      "找到 %d 首曲目")
X(STR_SCAN_FOUND_MANY,       "%d tracks found",          "%d pistas encontradas",    "找到 %d 首曲目")
X(STR_SCAN_SKIPPED_ONE,      "%d skipped: path too long", "%d omitida por ruta demasiado larga", "跳过 %d 首：路径过长")
X(STR_SCAN_SKIPPED_MANY,     "%d skipped: path too long", "%d omitidas por ruta demasiado larga", "跳过 %d 首：路径过长")
X(STR_SCAN_LIMIT,            "Limit of %d tracks reached", "Límite de %d pistas alcanzado", "已达到 %d 首曲目的上限")
X(STR_SCAN_TAGS_TITLE,       "Reading tags",             "Leyendo etiquetas",        "正在读取标签")
X(STR_SCAN_TAGS_NOTE,        "What is read is kept: stopping does not mean starting over", "Lo leído se guarda: abandonar no obliga a empezar de nuevo", "已读取的内容会被保留：停止不等于重新开始")
X(STR_SCAN_COVERS_TITLE,     "Extracting cover art",     "Extrayendo carátulas",     "正在提取封面")
X(STR_SCAN_COVERS_NOTE,      "Once per album, and kept: not repeated at startup", "Una vez por álbum, y se guarda: no se repite al arrancar", "每个专辑提取一次并保留：启动时不会重复提取")
X(STR_HINT_STOP,             "Stop",                     "Abandonar",                "停止")

// ---- Reproduciendo ----
X(STR_UP_NEXT,               "UP NEXT",                  "A CONTINUACIÓN",           "接下来播放")
// Confirmar anuncia lo que hace ahora: "Pausa" mientras suena y STR_HINT_PLAY
// en pausa. "Reproducir / Pausa" entero no cabe en la barra en español.
X(STR_HINT_PAUSE,            "Pause",                    "Pausa",                    "暂停")
// La leyenda de Reproduciendo no tiene lugar de sobra (ui/now-playing): los
// chips L y R ya dicen que son los gatillos, y las flechas dicen la dirección.
X(STR_HINT_PREV_NEXT,        "<< >>",                    "<< >>",                    "<< >>")
X(STR_HINT_SHUFFLE,          "Shuffle",                  "Mezclar",                  "随机播放")
X(STR_HINT_REPEAT,           "Repeat",                   "Repetir",                  "重复")
// D-pad arriba (letras) y abajo (visualizador) van en una sola entrada con
// STR_HINT_VIEWS, el mismo texto que usa la Biblioteca para L y R.
X(STR_HINT_STYLE,            "Style",                    "Estilo",                   "风格")
X(STR_NO_LYRICS,             "No lyrics",                "Sin letra",                "无歌词")
// SELECT abre el menu del temporizador para dormir (playback/sleep-timer).
X(STR_HINT_SLEEP_TIMER,      "Sleep",                    "Dormir",                   "睡眠")
X(STR_SLEEP_TITLE,           "Sleep timer",              "Temporizador",             "睡眠定时器")
X(STR_SLEEP_OFF,             "Off",                      "Apagado",                  "关闭")
X(STR_SLEEP_MINUTES,         "%u min",                   "%u min",                   "%u 分钟")
X(STR_SLEEP_END_OF_TRACK,    "End of track",             "Al terminar la pista",     "曲目结束时")
// Junto a la luna de la barra de estado, en el modo de fin de pista.
X(STR_SLEEP_STATUS_TRACK,    "End of track",             "Fin de pista",             "曲目结束")
X(STR_HINT_CLOSE,            "Close",                    "Cerrar",                   "关闭")
