--- bsd-user/midnightbsd/os-sockopt.h.orig	2026-12-18 03:11:02 UTC
+++ bsd-user/midnightbsd/os-sockopt.h
@@ -76,13 +76,17 @@ static struct sockopt_entry sol_socket[]
         { SOL_SOCKET  , SO_LISTENQLIMIT     , { SOCKOPT_TYPE_INT, } },
         { SOL_SOCKET  , SO_LISTENQLEN       , { SOCKOPT_TYPE_INT, } },
         { SOL_SOCKET  , SO_LISTENINCQLEN    , { SOCKOPT_TYPE_INT, } },
+#ifdef SO_FIB
         { SOL_SOCKET  , SO_FIB              , { SOCKOPT_TYPE_INT, } },
+#endif
         { SOL_SOCKET  , SO_USER_COOKIE      , { SOCKOPT_TYPE_UINT32_T, } },
         { SOL_SOCKET  , SO_PROTOCOL         , { SOCKOPT_TYPE_INT, } },
         { SOL_SOCKET  , SO_TS_CLOCK         , { SOCKOPT_TYPE_INT, } },
         { SOL_SOCKET  , SO_MAX_PACING_RATE  , { SOCKOPT_TYPE_UINT32_T, } },
         { SOL_SOCKET  , SO_DOMAIN           , { SOCKOPT_TYPE_INT, } },
+#ifdef SO_SPLICE
         { SOL_SOCKET  , SO_SPLICE           , { SOCKOPT_TYPE_SPLICE, } },
+#endif
         { SOL_SOCKET  , NET_RT_DUMP         , { SOCKOPT_TYPE_DUMP, } },
         { SOCK_LEVEL_NONE }
 };
@@ -199,7 +203,9 @@ static struct sockopt_entry ipproto_tcp[
         { IPPROTO_TCP , TCP_KEEPCNT         , { SOCKOPT_TYPE_U_INT, } },
         { IPPROTO_TCP , TCP_FASTOPEN        , { SOCKOPT_TYPE_TCP_FASTOPEN, } },
         { IPPROTO_TCP , TCP_FUNCTION_BLK    , { SOCKOPT_TYPE_TCP_FUNCTION_SET, } },
+#ifdef TCP_FUNCTION_ALIAS
         { IPPROTO_TCP , TCP_FUNCTION_ALIAS  , { SOCKOPT_TYPE_TCP_FUNCTION_SET, } },
+#endif
         { IPPROTO_TCP , TCP_REUSPORT_LB_NUMA, { SOCKOPT_TYPE_INT, } },
         { IPPROTO_TCP , TCP_RACK_MBUF_QUEUE , { SOCKOPT_TYPE_INT, } },
         { IPPROTO_TCP , TCP_RACK_TLP_REDUCE , { SOCKOPT_TYPE_INT, } },
@@ -272,15 +278,33 @@ static struct sockopt_entry ipproto_tcp[
         { IPPROTO_TCP , TCP_RACK_PACING_BETA, { SOCKOPT_TYPE_INT, } },
         { IPPROTO_TCP , TCP_RACK_PACING_BETA_ECN, { SOCKOPT_TYPE_INT, } },
         { IPPROTO_TCP , TCP_RACK_TIMER_SLOP , { SOCKOPT_TYPE_INT, } },
+#ifdef TCP_RACK_DSACK_OPT
         { IPPROTO_TCP , TCP_RACK_DSACK_OPT  , { SOCKOPT_TYPE_INT, } },
+#endif
+#ifdef TCP_RACK_ENABLE_HYSTART 
         { IPPROTO_TCP , TCP_RACK_ENABLE_HYSTART, { SOCKOPT_TYPE_INT, } },
+#endif
+#ifdef TCP_RACK_SET_RXT_OPTIONS 
         { IPPROTO_TCP , TCP_RACK_SET_RXT_OPTIONS, { SOCKOPT_TYPE_INT, } },
+#endif
+#ifdef TCP_RACK_HI_BETA 
         { IPPROTO_TCP , TCP_RACK_HI_BETA    , { SOCKOPT_TYPE_INT, } },
+#endif
+#ifdef TCP_RACK_SPLIT_LIMIT
         { IPPROTO_TCP , TCP_RACK_SPLIT_LIMIT, { SOCKOPT_TYPE_INT, } },
+#endif
+#ifdef TCP_RACK_PACING_DIVISOR 
         { IPPROTO_TCP , TCP_RACK_PACING_DIVISOR, { SOCKOPT_TYPE_INT, } },
+#endif
+#ifdef TCP_RACK_PACE_MIN_SEG
         { IPPROTO_TCP , TCP_RACK_PACE_MIN_SEG, { SOCKOPT_TYPE_INT, } },
+#endif
+#ifdef TCP_RACK_DGP_IN_REC 
         { IPPROTO_TCP , TCP_RACK_DGP_IN_REC , { SOCKOPT_TYPE_INT, } },
+#endif
+#ifdef TCP_PACING_DND 
         { IPPROTO_TCP , TCP_PACING_DND      , { SOCKOPT_TYPE_INT, } },
+#endif
 #ifdef TCP_SS_EEXIT
         { IPPROTO_TCP , TCP_SS_EEXIT        , { SOCKOPT_TYPE_INT, } },
         { IPPROTO_TCP , TCP_DGP_UPPER_BOUNDS, { SOCKOPT_TYPE_INT, } },
