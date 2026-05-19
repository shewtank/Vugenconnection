Action()
{

	web_set_sockets_option("SSL_VERSION", "TLS1.2");
	web_set_max_html_param_len("999999");


	web_add_auto_header("Sec-Fetch-Dest", 
		"document");

	web_add_auto_header("Sec-Fetch-Mode", 
		"navigate");

	web_add_auto_header("Sec-Fetch-Site", 
		"none");

	web_add_auto_header("Sec-Fetch-User", 
		"?1");

	web_add_auto_header("Upgrade-Insecure-Requests", 
		"1");

	web_add_auto_header("sec-ch-ua", 
		"\"Chromium\";v=\"110\", \"Not A(Brand\";v=\"24\", \"Google Chrome\";v=\"110\"");

	web_add_auto_header("sec-ch-ua-mobile", 
		"?0");

	web_add_auto_header("sec-ch-ua-platform", 
		"\"Windows\"");

//	//web_url("flp", 
//		"URL=https://evawamap1qw2q.tec.net/sap/bc/ui2/flp?sap-client=400&sap-language=EN", 
//		"TargetFrame=", 
//		"Resource=0", 
//		"RecContentType=text/html", 
//		"Referer=", 
//		"Snapshot=t1.inf", 
//		"Mode=HTML", 
//		LAST);

	lr_start_transaction("SC02_CreateNotificationGasMove_in_T01_launch");

	web_reg_find("Text=Logon1", 
		LAST);

	web_add_header("Purpose", 
		"prefetch");

	web_add_header("Sec-Purpose", 
		"prefetch;prerender");

	

	web_url("flp_2", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?sap-client=400&saml2=disabled", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t2.inf", 
		"Mode=HTML", 
		LAST);

	web_reg_find("Text=Logon", 
		LAST);

/*Correlation comment - Do not change!  Original value='mIjjNs7rQ7aQoEtxHVemuFzaUQxuRujO6T5l8bEbhpE&#x3d;' Name ='login_xsrf' Type ='Manual'*/
	web_reg_save_param_ex(
		"ParamName=login_xsrf",
		"LB=name=\"sap-login-XSRF\" value=\"",
		"RB=\"",
		SEARCH_FILTERS,
		"Scope=Body",
		LAST);

	web_url("flp_3", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?sap-client=400&saml2=disabled", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t3.inf", 
		"Mode=HTML", 
		LAST);

	web_convert_param("login_xsrf_PLAIN",
		"SourceString={login_xsrf}",
		"SourceEncoding=HTML",
		"TargetEncoding=PLAIN",
		LAST);

	lr_end_transaction("SC02_CreateNotificationGasMove_in_T01_launch",LR_AUTO);
	
	lr_think_time(5);

	lr_start_transaction("SC02_CreateNotificationGasMove_in_T02_Login");

	web_add_header("Origin", 
		"https://evasapqgw01q.tec.net:8443");

	web_add_auto_header("Sec-Fetch-Site", 
		"same-origin");

	web_submit_data("flp_4",
		"Action=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled",
		"Method=POST",
		"EncodeAtSign=YES",
		"TargetFrame=",
		"RecContentType=text/html",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?sap-client=400&saml2=disabled",
		"Snapshot=t4.inf",
		"Mode=HTML",
		ITEMDATA,
		"Name=sap-system-login-oninputprocessing", "Value=onLogin", ENDITEM,
		"Name=sap-urlscheme", "Value=", ENDITEM,
		"Name=sap-system-login", "Value=onLogin", ENDITEM,
		"Name=sap-system-login-basic_auth", "Value=", ENDITEM,
		"Name=sap-client", "Value=400", ENDITEM,
		"Name=sap-accessibility", "Value=", ENDITEM,
		"Name=sap-login-XSRF", "Value={login_xsrf_PLAIN}", ENDITEM,
		"Name=sap-system-login-cookie_disabled", "Value=", ENDITEM,
		"Name=sap-hash", "Value=", ENDITEM,
		"Name=sap-language", "Value=EN", ENDITEM,
		"Name=sap-user", "Value={Username}", ENDITEM,
		"Name=sap-password", "Value=Password@1", ENDITEM,
		"Name=sap-client", "Value=400", ENDITEM,
		LAST);

	web_revert_auto_header("Sec-Fetch-User");

	web_revert_auto_header("Upgrade-Insecure-Requests");

	web_add_auto_header("Sec-Fetch-Dest", 
		"empty");

	web_add_auto_header("Sec-Fetch-Mode", 
		"cors");

	web_add_auto_header("X-Requested-With", 
		"XMLHttpRequest");

	web_add_auto_header("X-XHR-Logon", 
		"accept=\"iframe,strict-window,window\"");

	web_add_auto_header("sap-client", 
		"400");

	web_add_auto_header("sap-language", 
		"EN");

	web_url("start_up", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/start_up?so=*&action=*&tm-compact=true&sap-language=EN&sap-client=400&shellType=FLP&depth=0&sap-cache-id=61997D97B9AD31C21B8337B583093EDA", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t5.inf", 
		"Mode=HTML", 
		LAST);

	web_url("start_up_2", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/start_up?so=*&action=*&sap-language=EN&sap-client=400&shellType=FLP&depth=0&sap-cache-id=61997D97B9AD31C21B8337B583093EDA", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t6.inf", 
		"Mode=HTML", 
		LAST);

	web_revert_auto_header("X-Requested-With");

	web_revert_auto_header("X-XHR-Logon");

	web_revert_auto_header("sap-client");

	web_revert_auto_header("sap-language");

	web_add_auto_header("Sec-Fetch-Mode", 
		"no-cors");

	web_add_auto_header("Sec-Fetch-Dest", 
		"image");

	web_url("flp_5", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t7.inf", 
		"Mode=HTML", 
		EXTRARES, 
		"Url=../lrep/content/~20230310103600.2257770~/apps/com.teco.flp.plugin1/app/sap/zplugin_extn/manifest.appdescr?sap-language=EN&sap-client=400", "Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", ENDITEM, 
		LAST);

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000756E64657465726D696E6564202020202020202020202020202020202020202000005341505F4532455F54415F557365722020202020202020202020202020202020616C6C4D7941707073566965775F636C69636B5F31202020202020202020202020202020202020200005756E64657465726D696E65642020202020202020202020202020202020202020324631443446424441334131343135324136363034444544303336303832383420202000074B6BDB90416B487D956A5D62947AF4410000000000000000000000000000000000000000000000E22A54482A");

	web_add_auto_header("MaxDataServiceVersion", 
		"3.0");

	web_add_auto_header("Sec-Fetch-Dest", 
		"empty");

	web_add_auto_header("Sec-Fetch-Mode", 
		"cors");

	web_add_auto_header("X-CSRF-Token", 
		"Fetch");

	web_add_auto_header("X-Requested-With", 
		"XMLHttpRequest");

	web_add_auto_header("X-XHR-Logon", 
		"accept=\"iframe,strict-window,window\"");

	web_add_auto_header("sap-client", 
		"400");

	web_add_auto_header("sap-language", 
		"EN");

/*Correlation comment - Do not change!  Original value='fSsty6vyN1YcJgesxipJGg==' Name ='csrf_token' Type ='Manual'*/
	web_reg_save_param_ex(
		"ParamName=csrf_token",
		"LB=x-csrf-token: ",
		"RB=\r\n",
		SEARCH_FILTERS,
		"Scope=Headers",
		"IgnoreRedirections=No",
		LAST);

	web_url("PersContainers(category='U',id='sap.ushell.services.UserRecents')", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/UI2/INTEROP/PersContainers(category='U',id='sap.ushell.services.UserRecents')?$expand=PersContainerItems", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t8.inf", 
		"Mode=HTML", 
		LAST);

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000756E64657465726D696E6564202020202020202020202020202020202020202000005341505F4532455F54415F557365722020202020202020202020202020202020616C6C4D7941707073566965775F636C69636B5F31202020202020202020202020202020202020200005756E64657465726D696E65642020202020202020202020202020202020202020433032453542423936454333343535464236333644384435393041414546443020202000074B6BDB90416B487D956A5D62947AF4410000000000000000000000000000000000000000000000E22A54482A");

	web_url("FeedbackLegalTexts('1')", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/UI2/INTEROP/FeedbackLegalTexts('1')", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t9.inf", 
		"Mode=HTML", 
		LAST);

	lr_end_transaction("SC02_CreateNotificationGasMove_in_T02_Login",LR_AUTO);
	lr_think_time(5);

	lr_start_transaction("SC02_CreateNotificationGasMove_in_T03_ClickonMovieIn");

	web_revert_auto_header("MaxDataServiceVersion");

	web_revert_auto_header("X-CSRF-Token");

	web_revert_auto_header("X-Requested-With");

	web_revert_auto_header("X-XHR-Logon");

	web_revert_auto_header("sap-client");

	web_revert_auto_header("sap-language");

	web_reg_find("Text=Move In/Start Service", 
		LAST);

	web_add_auto_header("Sec-Fetch-Mode", 
		"navigate");

	web_add_auto_header("Sec-Fetch-Dest", 
		"document");

	web_add_header("Sec-Fetch-User", 
		"?1");

	web_add_header("Upgrade-Insecure-Requests", 
		"1");

	web_url("zstartservice_1", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		LAST);

	web_add_auto_header("Sec-Fetch-Mode", 
		"no-cors");

	web_add_auto_header("Sec-Fetch-Dest", 
		"image");

	web_url("flp_6", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t11.inf", 
		"Mode=HTML", 
		LAST);

	web_add_header("x-csrf-token", 
		"Fetch");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000756E64657465726D696E656440302E302E30202020202020202020202020202000005341505F4532455F54415F557365722020202020202020202020202020202020756E64657465726D696E65645F737461727475705F302020202020202020202020202020202020200005756E64657465726D696E656440302E302E30202020202020202020202020202036344537343445363332423834463934423534343443303345363445344430462020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_add_auto_header("DataServiceVersion", 
		"2.0");

	web_add_auto_header("MaxDataServiceVersion", 
		"2.0");

	web_add_auto_header("Sec-Fetch-Dest", 
		"empty");

	web_add_auto_header("Sec-Fetch-Mode", 
		"cors");

	web_add_auto_header("sap-cancel-on-close", 
		"true");

	web_add_auto_header("sap-contextid-accept", 
		"header");

	web_custom_request("ZERP_DIGITAL_SERVICES_SRV", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/", 
		"Method=HEAD", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html", 
		"Snapshot=t12.inf", 
		"Mode=HTML", 
		LAST);

	web_add_header("Origin", 
		"https://evasapqgw01q.tec.net:8443");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000756E64657465726D696E656440302E302E30202020202020202020202020202000005341505F4532455F54415F557365722020202020202020202020202020202020756E64657465726D696E65645F737461727475705F302020202020202020202020202020202020200005756E64657465726D696E656440302E302E30202020202020202020202020202036334238434534373732463234344135423641353931434243353141423846332020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_add_header("x-csrf-token",
		"{csrf_token}");

	web_custom_request("$batch", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=multipart/mixed", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html", 
		"Snapshot=t13.inf", 
		"Mode=HTML", 
		"EncType=multipart/mixed;boundary=batch_f951-7867-ad9e", 
		"Body=--batch_f951-7867-ad9e\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET GetSystemSet HTTP/1.1\r\nsap-cancel-on-close: true\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_f951-7867-ad9e--", 
		LAST);

	web_revert_auto_header("DataServiceVersion");

	web_revert_auto_header("MaxDataServiceVersion");

	web_revert_auto_header("sap-cancel-on-close");

	web_revert_auto_header("sap-contextid-accept");

	web_add_auto_header("Sec-Fetch-Mode", 
		"no-cors");

	web_add_auto_header("Sec-Fetch-Dest", 
		"image");

	web_url("flp_7", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t14.inf", 
		"Mode=HTML", 
		LAST);

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E600002E757368656C6C2E72656E6465726572732E66696F72693240312E36302E323200005341505F4532455F54415F5573657220202020202020202020202020202020205F5F74696C65335F636C69636B5F322020202020202020202020202020202020202020202020202000052E757368656C6C2E72656E6465726572732E66696F72693240312E36302E3232314346323830374632444232343744363936343031433142443442413544353920202000074B6BDB90416B487D956A5D62947AF4410000000000000000000000000000000000000000000000E22A54482A");

	web_add_header("DataServiceVersion", 
		"1.0");

	web_add_header("MaxDataServiceVersion", 
		"3.0");

	web_add_header("Origin", 
		"https://evasapqgw01q.tec.net:8443");

	web_add_auto_header("Sec-Fetch-Dest", 
		"empty");

	web_add_auto_header("Sec-Fetch-Mode", 
		"cors");

	web_add_header("X-CSRF-Token",
		"{csrf_token}");

	web_add_auto_header("X-Requested-With", 
		"XMLHttpRequest");

	web_add_auto_header("X-XHR-Logon", 
		"accept=\"iframe,strict-window,window\"");

	web_add_header("sap-client", 
		"400");

	web_add_header("sap-language", 
		"EN");

	web_custom_request("PersContainers", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/UI2/INTEROP/PersContainers", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t15.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"__metadata\":{\"id\":\"https://EVASAPQGW01Q.TEC.NET:8443/sap/opu/odata/UI2/INTEROP/PersContainers(id='sap.ushell.services.UserRecents',category='U')\",\"uri\":\"https://EVASAPQGW01Q.TEC.NET:8443/sap/opu/odata/UI2/INTEROP/PersContainers(id='sap.ushell.services.UserRecents',category='U')\",\"type\":\"INTEROP.PersContainer\"},\"id\":\"sap.ushell.services.UserRecents\",\"category\":\"U\",\"validity\":0,\"clientExpirationTime\":\"\\/Date(253373461200000)\\/\",\"component\":\"\",\"appName\":\""
		"sap.ushell.components.shell.MeArea\",\"PersContainerItems\":[{\"value\":\"{\\\"recentDay\\\":\\\"2023/3/10\\\",\\\"recentUsageArray\\\":[{\\\"oItem\\\":{\\\"title\\\":\\\"AMI Opt-Out/Opt-In\\\",\\\"appType\\\":\\\"Application\\\",\\\"url\\\":\\\"#ZMOVEIN-display\\\",\\\"appId\\\":\\\"#ZMOVEIN-display\\\",\\\"timestamp\\\":1678444908807},\\\"iTimestamp\\\":1678444908807,\\\"aUsageArray\\\":[1,8,15,13,3,13],\\\"iCount\\\":53}]}\",\"id\":\"RecentActivity\",\"category\":\"I\",\"containerId\":\""
		"sap.ushell.services.UserRecents\",\"containerCategory\":\"U\"}]}", 
		LAST);

	web_add_header("x-csrf-token", 
		"fetch");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E600002E757368656C6C2E72656E6465726572732E66696F72693240312E36302E323200005341505F4532455F54415F5573657220202020202020202020202020202020205F5F74696C65335F636C69636B5F322020202020202020202020202020202020202020202020202000052E757368656C6C2E72656E6465726572732E66696F72693240312E36302E3232394446363836373744353332343532334242333731393742303736374634364620202000074B6BDB90416B487D956A5D62947AF4410000000000000000000000000000000000000000000000E22A54482A");

	web_custom_request("GetServerInfo", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/es/ina/GetServerInfo?_=1678444912937", 
		"Method=GET", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t16.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		LAST);

	lr_end_transaction("SC02_CreateNotificationGasMove_in_T03_ClickonMovieIn",LR_AUTO);
	lr_think_time(5);

	lr_start_transaction("SC02_CreateNotificationGasMove_in_T04_Clickonsearch");

	web_revert_auto_header("X-Requested-With");

	web_revert_auto_header("X-XHR-Logon");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577302D2D53656172636842746E5F636C69636B5F3120202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202045363746343642364538374534343535423343383937364638394133333731432020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_add_auto_header("DataServiceVersion", 
		"2.0");

	web_add_auto_header("MaxDataServiceVersion", 
		"2.0");

	web_add_auto_header("Origin", 
		"https://evasapqgw01q.tec.net:8443");

	web_add_auto_header("sap-cancel-on-close", 
		"true");

	web_add_auto_header("sap-contextid-accept", 
		"header");

	web_add_auto_header("x-csrf-token",
		"{csrf_token}");

	

	//{HouseNum1} {Street}, {City1}, FL, {PostCode1}
	
/*Correlation comment - Do not change!  Original value='8001026875' Name ='ConnObj' Type ='Manual'*/
	web_reg_save_param("ConnObj","LB=\"ConnObj\":\"","RB=\"","Ord=2",LAST);

	
/*Correlation comment - Do not change!  Original value='5828' Name ='HouseNum1' Type ='Manual'*/
	web_reg_save_param("HouseNum1","LB=\"HouseNum1\":\"","RB=\"","Ord=2",LAST);

/*Correlation comment - Do not change!  Original value='Apt 207' Name ='HouseNum2' Type ='Manual'*/
	web_reg_save_param("HouseNum2","LB=\"HouseNum2\":\"","RB=\"","Ord=2",LAST);

/*Correlation comment - Do not change!  Original value='Ridge Club Loop' Name ='Street' Type ='Manual'*/
	web_reg_save_param("Street","LB=,\"Street\":\"","RB=\"","Ord=2",LAST);
	
	//"City1":"Orlando",
	web_reg_save_param("City1","LB=\"City1\":\"","RB=\"","Ord=2",LAST);
	
	//"Region":"FL",
	web_reg_save_param("Region","LB=\"Region\":\"","RB=\"","Ord=2",LAST);
	
	//"Addrnumber":"784893",
	web_reg_save_param("Addrnumber","LB=\"Addrnumber\":\"","RB=\"","Ord=2",LAST);
	
	//"PostCode1":"32839-5615",
	web_reg_save_param("PostCode1","LB=\"PostCode1\":\"","RB=\"","Ord=2",LAST);
	
	web_reg_find("Text=\"Premise\":\"{PremiseNumber}\",",LAST);

	web_custom_request("$batch_2", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=multipart/mixed", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html", 
		"Snapshot=t17.inf", 
		"Mode=HTML", 
		"EncType=multipart/mixed;boundary=batch_602c-1876-0f56", 
		"Body=--batch_602c-1876-0f56\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET PremiseSearchSet(SearchFlag='P')?$expand=NavToPremiseResult&$filter=Premise%20eq%20%27{PremiseNumber}%27 HTTP/1.1\r\nsap-cancel-on-close: true\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_602c-1876-0f56--", 
		LAST);

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577302D2D7072656D6973657461625F636C69636B5F31202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202030393335363343343735433134364245383231374434423244303139423237412020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_add_header("SAP-Perf-FESRec", 
		"373512AB25174744A35C91BC7D9EA9FC,D8C172B53E314C20AC46E324AF79E1A8,1,327,477,1,066E98EE373512AB25174744A35C91BC7D9EA9FC,-1,327,win_10,SAP_UI5");

	web_add_header("SAP-Perf-FESRec-opt", 
		"om.StartServiceAppAm,ew0--SearchBtn_click,,cr_110,6160,20400,,,150,X,,,,,0,,2,,20230310104302715,com.StartServiceAppAm");

	

/*Correlation comment - Do not change!  Original value='6001161764' Name ='c_Instln' Type ='Manual'*/
	web_reg_save_param_ex(
		"ParamName=c_Instln",
		"LB=ContractResultSet(Instln='",
		"RB=',Vertrag",
		"Notfound=warning",
		SEARCH_FILTERS,
		"Scope=Body",
		LAST);

/*Correlation comment - Do not change!  Original value='62.00' Name ='SecurityDeposit' Type ='Manual'*/
	web_reg_save_param_ex(
		"ParamName=c_SecurityDeposit",
		"LB=\"SecurityDeposit\":\"",
		"RB=0\"",
		SEARCH_FILTERS,
		"Scope=Body",
		LAST);

/*Correlation comment - Do not change!  Original value='03/21/2023' Name ='c_MoveIndate' Type ='Manual'*/
	web_reg_save_param_ex(
		"ParamName=c_MoveIndate",
		"LB=\"MoveinDate\":\"",
		"RB=\"",
		SEARCH_FILTERS,
		"Scope=Body",
		LAST);
		
	web_reg_save_param("c_MoveIndate_URL","LB=\"MoveinDate\":\"","RB=\"","Convert=HTML_TO_URL",LAST);

/*Correlation comment: Automatic rules - Do not change!  
Original value='PG-C-SGS' 
Name ='c_RateCategory' 
Type ='Manual'*/
	web_reg_save_param_ex(
		"ParamName=c_RateCategory",
		"LB/IC=\"RateCategory\":\"",
		"RB/IC=\",",
		SEARCH_FILTERS,
		"Scope=Body",
		LAST);

/*Correlation comment - Do not change!  Original value='211026430127' Name ='c_ContractId' Type ='Manual'*/
	web_reg_save_param("c_ContractId","LB=\"ServiceType\":\"Gas\",\"Vkont\":\"","RB=\",","Notfound=warning",LAST);
	
	//"Installation":"6000783241",
	web_reg_save_param("c_Instalation","LB=\"Installation\":\"","RB=\",","Notfound=warning","Ord=2",LAST);
	                   
	web_reg_find("Text=\"Installation\":\"", "SaveCount=count", LAST );


	web_custom_request("$batch_3",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t18.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_c417-ba6d-27e3",
		"Body=--batch_c417-ba6d-27e3\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET ServiceDetailsSearchSet(Premise='{PremiseNumber}')?$expand=NavToServiceDetails%2CNavToContractResult%2CNavToPremiseAlerts&$filter=AppId%20eq%20%27MVIN%27%20and%20AppScreen%20eq%20%2701%27%20and%20AlertObject%20eq%20%27INST%27%20and%20ConnObj%20eq%20%27{ConnObj}%27 HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_c417-ba6d-27e3--",
		LAST);

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000756E64657465726D696E6564202020202020202020202020202020202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F627574746F6E375F636C69636B5F3320202020202020202020202020202020202020202020200005756E64657465726D696E6564202020202020202020202020202020202020202037383031383631374135343134344243424130424631333646363542353335302020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_add_auto_header("sap-cancel-on-close", 
		"false");

	if((atoi(lr_eval_string("{count}")))>1){
		lr_save_string(lr_eval_string("{c_Instalation}"),"c_Instln");
	}
	

	web_custom_request("$batch_4", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=multipart/mixed", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html", 
		"Snapshot=t19.inf", 
		"Mode=HTML", 
		"EncType=multipart/mixed;boundary=batch_0f1d-4ebe-c550", 
		"Body=--batch_0f1d-4ebe-c550\r\nContent-Type: multipart/mixed; boundary=changeset_2e90-3386-5bb3\r\n\r\n--changeset_2e90-3386-5bb3\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nPOST GasApplianceHeaderSet HTTP/1.1\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\nContent-Type: application/json\r\nContent-Length: 80\r\n\r\n{\"Premise\":\"{PremiseNumber}\",\"UpdateFlag\":\"\",\""
		"CodeGroup\":\"GA\",\"NavToGasAppliance\":[]}\r\n--changeset_2e90-3386-5bb3--\r\n\r\n--batch_0f1d-4ebe-c550\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET GasApplianceSearchSet?$filter=CodeGroup%20eq%20%27GA%27 HTTP/1.1\r\nsap-cancel-on-close: true\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_0f1d-4ebe-c550--", 
		LAST);

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F626F78332D5F5F786D6C76696577302D2D536572766963655461622D305F636C69636B5F33200005636F6D2E537461727453657276696365417070416D40312E302E30202020202031434132374146394233453734463433383135323939443733393538304331362020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_add_header("SAP-Perf-FESRec", 
		"373512AB25174744A35C91BC7D9EA9FC,A260BF7FDBD8493485D73E36D880D90A,1,318,384,1,066E98EE373512AB25174744A35C91BC7D9EA9FC,-1,318,win_10,SAP_UI5");

	web_add_header("SAP-Perf-FESRec-opt", 
		"undetermined,__button7_click,,cr_110,4936,3800,,,65,X,,,,,0,,2,,20230310104334785,undetermined");

	

	web_custom_request("$batch_5", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=multipart/mixed", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html", 
		"Snapshot=t20.inf", 
		"Mode=HTML", 
		"EncType=multipart/mixed;boundary=batch_00fe-ecdc-5dfb", 
		"Body=--batch_00fe-ecdc-5dfb\r\nContent-Type: multipart/mixed; boundary=changeset_d399-f27f-ca3a\r\n\r\n--changeset_d399-f27f-ca3a\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nPOST GasApplianceHeaderSet HTTP/1.1\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\nContent-Type: application/json\r\nContent-Length: 80\r\n\r\n{\"Premise\":\"{PremiseNumber}\",\"UpdateFlag\":\"\",\""
		"CodeGroup\":\"GA\",\"NavToGasAppliance\":[]}\r\n--changeset_d399-f27f-ca3a--\r\n\r\n--batch_00fe-ecdc-5dfb\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET GasApplianceSearchSet?$filter=CodeGroup%20eq%20%27GA%27 HTTP/1.1\r\nsap-cancel-on-close: true\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_00fe-ecdc-5dfb--", 
		LAST);

	lr_end_transaction("SC02_CreateNotificationGasMove_in_T04_Clickonsearch",LR_AUTO);
	lr_think_time(5);

	lr_start_transaction("SC02_Create NotificationGasMove_in_T05_ClickonnextinidentifyPremise");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577302D2D62746E4E6578745F636C69636B5F35202020202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202038353430433639344436323134354239413733393836334430414646303034332020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_add_auto_header("sap-cancel-on-close", 
		"true");

	

	web_custom_request("$batch_6", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=multipart/mixed", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html", 
		"Snapshot=t21.inf", 
		"Mode=HTML", 
		"EncType=multipart/mixed;boundary=batch_53b2-9176-657f", 
		"Body=--batch_53b2-9176-657f\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET ZshCountrySearchSet HTTP/1.1\r\nsap-cancel-on-close: true\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_53b2-9176-657f\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET ZshTitlePrefixSet HTTP/1.1\r\nsap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_53b2-9176-657f\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET ZshTitleSuffixSet HTTP/1.1\r\nsap-cancel-on-close: true\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_53b2-9176-657f\r\n"
		"Content-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET InstaTouchActiveQueSet HTTP/1.1\r\nsap-cancel-on-close: true\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_53b2-9176-657f--", 
		LAST);

	

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F627574746F6E32305F636C69636B5F35202020202020202020202020202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202031454345303445463233344534323436383546354542333735303535433537332020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_add_header("SAP-Perf-FESRec", 
		"373512AB25174744A35C91BC7D9EA9FC,FCA4F1397F344455BE4257BB92B5B5B0,101,439,989,1,066E98EE373512AB25174744A35C91BC7D9EA9FC,-1,439,win_10,SAP_UI5");

	web_add_header("SAP-Perf-FESRec-opt", 
		"om.StartServiceAppAm,view0--btnNext_click,,cr_110,8708,43922,,,449,X,,,,,0,,2,,20230310104451331,com.StartServiceAppAm");

	

/*Correlation comment - Do not change!  Original value='1100002372' Name ='c_BPset' Type ='Manual'*/
	web_reg_save_param_ex(
		"ParamName=c_BPset",
		"LB=SearchAccountSet('",
		"RB=')",
		SEARCH_FILTERS,
		"Scope=Body",
		"IgnoreRedirections=No",
		LAST);

/*Correlation comment: Automatic rules - Do not change!  
Original value='12/31/9999' 
Name ='MoveOutDate' 
Type ='Manual'*/
	web_reg_save_param_ex(
		"ParamName=MoveOutDate",
		"LB/IC=MoveOutDate\":\"",
		"RB/IC=\",",
		SEARCH_FILTERS,
		"Scope=Body",
		LAST);

/*Correlation comment: Automatic rules - Do not change!  
Original value='KATHERINE TURNER' 
Name ='c_Fullname' 
Type ='Manual'*/
	web_reg_save_param_ex(
		"ParamName=c_Fullname",
		"LB/IC=\"Fullname\":\"",
		"RB/IC=\",",
		SEARCH_FILTERS,
		"Scope=Body",
		LAST);

	web_custom_request("$batch_7", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=multipart/mixed", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html", 
		"Snapshot=t22.inf", 
		"Mode=HTML", 
		"EncType=multipart/mixed;boundary=batch_cafc-3186-96b7", 
//		"Body=--batch_cafc-3186-96b7\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET SearchAccountSet?$filter=BpType%20eq%20%27P%27%20and%20name2%20eq%20%27turner%27%20and%20AppId%20eq%20%27MIMOX%27 HTTP/1.1\r\nsap-cancel-on-close: true\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_cafc-3186-96b7--", 
//		LAST);
		"Body=\r\n--batch_cafc-3186-96b7\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET SearchAccountSet?$filter=BpType%20eq%20%27P%27%20and%20CBupart%20eq%20%27{BP_Number}%27%20and%20AppId%20eq%20%27MIMOX%27 HTTP/1.1\r\nsap-cancel-on-close: true\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_cafc-3186-96b7--\r\n", 
		LAST);
		
		lr_end_transaction("SC02_Create NotificationGasMove_in_T05_ClickonnextinidentifyPremise", LR_AUTO);
		
		lr_think_time(5);


	lr_start_transaction("SC02_CreateNotificationGasMove_in_T06_ClickonSubmit");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577312D2D736561726368636F6E66726D5F636C69636B5F3720202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202046323744384130443941334234314332393242323942393635383538353239302020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	

	web_custom_request("$batch_8",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t23.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_c724-7104-527f",
		"Body=--batch_c724-7104-527f\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET ExistingBPSet('{c_BPset}')?$filter=NewBp%20eq%20%27%27 HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_c724-7104-527f\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET ZshCountrySearchSet HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_c724-7104-527f\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET ZshTitlePrefixSet HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_c724-7104-527f\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET ZshTitleSuffixSet HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_c724-7104-527f--",
		LAST);

	lr_end_transaction("SC02_CreateNotificationGasMove_in_T06_ClickonSubmit",LR_AUTO);
	lr_think_time(5);

	lr_start_transaction("SC02_CreateNotificationGasMove_in_T07_ClickonNextinIdentifybusinessPartner");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577322D2D62746E4E6578745F636C69636B5F38202020202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202030463639343043394546363734373930424143463245413931333830324633422020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	

	web_custom_request("$batch_9",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t24.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_7ce8-a48f-bb06",
		"Body=--batch_7ce8-a48f-bb06\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET FicaReferralTypesSet HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"x-csrf-token: {csrf_token}\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_7ce8-a48f-bb06--",
		LAST);

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577322D2D62746E4E6578745F636C69636B5F38202020202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202046453741444230423433443534303432394544364539343539383931423330452020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_custom_request("$batch_10",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t25.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_6f50-8e0b-35ec",
		"Body=--batch_6f50-8e0b-35ec\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET ExistingBPSet('{c_BPset}')?$filter=NewBp%20eq%20%27%27 HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_6f50-8e0b-35ec\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET UnpaidBalanceSet?$filter=BusPartner%20eq%20%27{c_BPset}%27 HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_6f50-8e0b-35ec\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET ReuseCASet(BusinessPart='{c_BPset}',PremiseNo='{PremiseNumber}') HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_6f50-8e0b-35ec--",
		LAST);

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577322D2D62746E4E6578745F636C69636B5F38202020202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202035333937354441424136463134333642413539384237354138383945333743422020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_custom_request("$batch_11",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t26.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_765f-f1e5-5451",
		"Body=--batch_765f-f1e5-5451\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET PremProfSearchSet('{PremiseNumber}')?$expand=NavToPremProf%2CNavToPremProfDunning%2CNavToInstCons&$filter=Inst%20eq%20%27{c_Instln}%27%20and%20Bp%20eq%20%27{c_BPset}%27 HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_765f-f1e5-5451\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET CreditProfileSearchSet('{c_BPset}')?$expand=NavToCreditProf%2CNavToCreditProfReason%2CNavToWriteOff%2CNavToCreditBondLoc%2CNavToFICARefTypes&$filter=ActiveCont%20eq%20%27YES%27%20and%20SuggestedDep%20eq%20%20{c_SecurityDeposit}m%20and%20SuggDepElec%20eq%200.00m%20and%20SuggDepGas%20eq%20{c_SecurityDeposit}m%20and%20Premise%20eq%20%27{PremiseNumber}%27%20and%20Installation%20eq%20%27{c_Instln}%27 HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_765f-f1e5-5451--",
		LAST);

	lr_end_transaction("SC02_CreateNotificationGasMove_in_T07_ClickonNextinIdentifybusinessPartner",LR_AUTO);
	lr_think_time(5);

	lr_start_transaction("SC02_CreateNotificationGasMove_in_T08_ClickonNextinreviewInformation");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577332D2D62746E4E6578745F636C69636B5F39202020202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202032443633413344353832383934393042423143414432334343343845393541412020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	

	web_custom_request("$batch_12",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t27.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_d565-2495-1cd1",
		"Body=--batch_d565-2495-1cd1\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET ZapCapTransferSet(Bp='{c_BPset}') HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_d565-2495-1cd1--",
		LAST);

	
	
		web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020206C76696577342D2D6964526561736F6E546578742D5F5F76626F783230362D305F636C69636B5F380005636F6D2E537461727453657276696365417070416D40312E302E30202020202042303035383242373034394634464644413538324643374238414544373841322020200007DFB6EA572C334462AFF0D218A1C485A70000000000000000000000000000000000000000000000E22A54482A");

	web_add_auto_header("DataServiceVersion", 
		"2.0");

	web_add_auto_header("MaxDataServiceVersion", 
		"2.0");

	web_add_auto_header("Origin", 
		"https://evasapqgw01q.tec.net:8443");

	web_add_auto_header("sap-cancel-on-close", 
		"true");

	web_add_auto_header("sap-contextid-accept", 
		"header");

	web_add_auto_header("x-csrf-token", 
		"{csrf_token}");

	web_custom_request("$batch_12", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=multipart/mixed", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html", 
		"Snapshot=t45.inf", 
		"Mode=HTTP", 
		"EncType=multipart/mixed;boundary=batch_9243-133e-3851", 
		"Body=\r\n--batch_9243-133e-3851\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET WavierReasonValuesSet HTTP/1.1\r\nsap-cancel-on-close: true\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\nDataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_9243-133e-3851--\r\n", 
		LAST);
	lr_end_transaction("SC02_CreateNotificationGasMove_in_T08_ClickonNextinreviewInformation", LR_AUTO);
	lr_think_time(5);

	lr_rendezvous("ClickOnPopUp"); 

	lr_start_transaction("SC02_CreateNotificationGasMove_in_T09_ClckonSheduleTime");

	web_add_header("SAP-Perf-FESRec-opt", 
		"om.StartServiceAppAm,view3--btnNext_click,,cr_110,7014,36716,,,151,X,,,,,0,,2,,20230310104733891,com.StartServiceAppAm");

	web_add_header("SAP-Perf-FESRec", 
		"373512AB25174744A35C91BC7D9EA9FC,025FBDF48F7745B19CBCB84CBEDA0EF9,32,606,789,1,066E98EE373512AB25174744A35C91BC7D9EA9FC,-1,606,win_10,SAP_UI5");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020206D6C76696577342D2D62746E5363686564756C652D5F5F76626F783230362D305F636C69636B5F390005636F6D2E537461727453657276696365417070416D40312E302E30202020202036384435314636443336303234394237393843333430434146324133433632302020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	

	web_custom_request("$batch_13", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=multipart/mixed", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html", 
		"Snapshot=t28.inf", 
		"Mode=HTML", 
		"EncType=multipart/mixed;boundary=batch_a356-4b54-c5e7", 
		"Body=--batch_a356-4b54-c5e7\r\nContent-Type: application/http\r\nContent-Transfer-Encoding: binary\r\n\r\nGET GasSchedulerSet?$filter=Installation%20eq%20%27{c_Instln}%27%20and%20MoveinDate%20eq%20%27{c_MoveIndate_URL}%27%20and%20StartDate%20eq%20%27{c_MoveIndate_URL}%27%20and%20BillClass%20eq%20%27C%26I%27%20and%20Regio%20eq%20%2711%27%20and%20ScheduleFlag%20eq%20%27X%27 HTTP/1.1\r\nsap-cancel-on-close: true\r\nsap-contextid-accept: header\r\nAccept: application/json\r\nAccept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\nMaxDataServiceVersion: 2.0\r\n\r\n\r\n--batch_a356-4b54-c5e7--", 
		LAST);

	web_add_header("SAP-Perf-FESRec-opt", 
		"om.StartServiceAppAm,le-__vbox206-0_click,,cr_110,4274,3140,,,166,X,,,,,0,,2,,20230310104805463,com.StartServiceAppAm");

	web_add_header("SAP-Perf-FESRec", 
		"373512AB25174744A35C91BC7D9EA9FC,68D51F6D360249B798C340CAF2A3C620,2,3974,4141,1,066E98EE373512AB25174744A35C91BC7D9EA9FC,1,3974,win_10,SAP_UI5");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F627574746F6E37305F636C69636B5F31302020202020202020202020202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202035374232344132373546434634374641424532304346414531443838373337422020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	

/*Correlation comment: Automatic rules - Do not change!  
Original value='04/21/2023' 
Name ='c_BillDate' 
Type ='Manual'*/
	web_reg_save_param_ex(
		"ParamName=c_BillDate",
		"LB/IC=\"BillDate\":\"",
		"RB/IC=\",",
		SEARCH_FILTERS,
		"Scope=Body",
		LAST);

/*Correlation comment: Automatic rules - Do not change!  
Original value='05/12/2023' 
Name ='c_DraftDate' 
Type ='Manual'*/
	web_reg_save_param_ex(
		"ParamName=c_DraftDate",
		"LB/IC=,\"DraftDate\":\"",
		"RB/IC=\",",
		SEARCH_FILTERS,
		"Scope=Body",
		LAST);

	web_custom_request("$batch_14",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t29.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_2351-e58e-2ac1",
		"Body=--batch_2351-e58e-2ac1\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET MoveinDateChangeSet(Installation='{c_Instln}')?$filter=ServiceType%20eq%20%27Gas%27%20and%20ServiceStatus%20eq%20%27ON%27%20and%20RateCategory%20eq%20%27{c_RateCategory}%27%20and%20BillClass%20eq%20%27C%26I%27%20and%20Division%20eq%20%2720%27%20and%20MoveinDate%20eq%20%27{c_MoveIndate_URL}%27 HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_2351-e58e-2ac1--",
		LAST);

	lr_end_transaction("SC02_CreateNotificationGasMove_in_T09_ClckonSheduleTime",LR_AUTO);
	lr_think_time(5);

	lr_start_transaction("SC02_CreateNotificationGasMove_in_T10_Clickonprocessstratservice");

	web_add_auto_header("sap-cancel-on-close", 
		"false");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577342D2D62746E4E6578745F636C69636B5F31312020202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202035434431363841323735333934433741423839344143414433363544304345382020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_add_header("SAP-Perf-FESRec", 
		"373512AB25174744A35C91BC7D9EA9FC,57B24A275FCF47FABE20CFAE1D88737B,2,568,582,1,066E98EE373512AB25174744A35C91BC7D9EA9FC,18,568,win_10,SAP_UI5");

	web_add_header("SAP-Perf-FESRec-opt", 
		"om.StartServiceAppAm,__button70_click,,cr_110,3214,1017,,,11,X,,,,,0,,2,,20230310104827170,com.StartServiceAppAm");


	
//	"ContractAccount":"211026430127"}]}}
	web_reg_save_param("c_ContractId","LB=\"ContractAccount\":\"","RB=\"}]",LAST);

	web_custom_request("$batch_15",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t30.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_12b0-09fd-d35e",
		"Body=--batch_12b0-09fd-d35e\r\n"
		"Content-Type: multipart/mixed; boundary=changeset_3e64-299c-3416\r\n"
		"\r\n"
		"--changeset_3e64-299c-3416\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"POST ContractAccountHeaderSet HTTP/1.1\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"Content-Type: application/json\r\n"
		"Content-Length: 184\r\n"
		"\r\n"
		"{\"Premise\":\"{PremiseNumber}\",\"Bp\":\"{c_BPset}\",\"NavCAHeaderToCAReuse\":[{\"Anlage\":\"{c_Instln}\",\"RateCateg\":\"{c_RateCategory}\",\"Division\":\"20\",\"NonTransport\":\"\",\"Transport\":\"\",\"ContractAccount\":\"\"}]}\r\n"
		"--changeset_3e64-299c-3416--\r\n"
		"\r\n"
		"--batch_12b0-09fd-d35e--",
		LAST);

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577342D2D62746E4E6578745F636C69636B5F31322020202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202033443232304139344641433234424437393841344642313143364333444438352020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_revert_auto_header("sap-cancel-on-close");

	web_add_header("sap-cancel-on-close", 
		"true");

	web_custom_request("$batch_16",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t31.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_fd73-c8dc-5214",
		"Body=--batch_fd73-c8dc-5214\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET ActiveAccProgramsSet?$filter=Partner%20eq%20'{c_BPset}' HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_fd73-c8dc-5214--",
		LAST);

	web_revert_auto_header("Origin");

	web_revert_auto_header("sap-contextid-accept");

	web_revert_auto_header("x-csrf-token");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577342D2D62746E4E6578745F636C69636B5F31322020202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202036373932393243464232383334363142394143464631463239373633433542342020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_url("AvailableCapacitySet", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZCOM_SOLAR_ENROLL_SRV/AvailableCapacitySet", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html", 
		"Snapshot=t32.inf", 
		"Mode=HTML", 
		LAST);

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577342D2D62746E4E6578745F636C69636B5F31322020202020202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202044424244333937363333383034363141393244333837453539323444374341422020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_add_auto_header("Origin", 
		"https://evasapqgw01q.tec.net:8443");

	web_add_auto_header("sap-cancel-on-close", 
		"false");

	web_add_auto_header("sap-contextid-accept", 
		"header");

	web_add_auto_header("x-csrf-token",
		"{csrf_token}");

	web_custom_request("$batch_17",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t33.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_d636-ec4e-fe99",
		"Body=--batch_d636-ec4e-fe99\r\n"
		"Content-Type: multipart/mixed; boundary=changeset_b501-8d9f-7de1\r\n"
		"\r\n"
		"--changeset_b501-8d9f-7de1\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"POST SunSelectEligibleHeaderSet HTTP/1.1\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"Content-Type: application/json\r\n"
		"Content-Length: 99\r\n"
		"\r\n"
		"{\"Gpart\":\"{c_BPset}\",\"NavToItem\":[{\"Anlage\":\"{c_Instln}\",\"Tariftyp\":\"{c_RateCategory}\"}],\"NavToResult\":[]}\r\n"
		"--changeset_b501-8d9f-7de1--\r\n"
		"\r\n"
		"--batch_d636-ec4e-fe99\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET ZapCapFeeWaiveSet(Premise='{PremiseNumber}') HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_d636-ec4e-fe99--",
		LAST);

	lr_end_transaction("SC02_CreateNotificationGasMove_in_T10_Clickonprocessstratservice",LR_AUTO);
	lr_think_time(5);

	lr_start_transaction("SC02_CreateNotificationGasMove_in_T10_ClickonSubmit");

	web_add_header("SAP-Perf-FESRec-opt", 
		"om.StartServiceAppAm,view5--btnNext_click,,cr_110,28762,113342,,,2472,,,,,,0,,2,,20230310105007214,com.StartServiceAppAm");

	web_add_header("SAP-Perf-FESRec", 
		"373512AB25174744A35C91BC7D9EA9FC,0D163E33F3BD418D8C7CB3AB7DAFF4FE,0,0,2472,0,066E98EE373512AB25174744A35C91BC7D9EA9FC,20607,0,win_10,SAP_UI5");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000636F6D2E537461727453657276696365417070416D40312E302E30202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F786D6C76696577362D2D696442746E5375626D69745F636C69636B5F313320202020202020200005636F6D2E537461727453657276696365417070416D40312E302E30202020202042383641324335463131424134324634413430433232353641443546434535362020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	
	//Your Contract Account: 211026430127",
	web_reg_save_param("c_ContractNumber","LB=Your Contract Account: ","RB=\",",LAST);
	//\"Contract\":\"
	web_reg_save_param("c_Notification","LB=\"Contract\":\"","RB=\",",LAST);

	web_custom_request("$batch_18",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t34.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_8153-b9b3-6281",
		"Body=--batch_8153-b9b3-6281\r\n"
		"Content-Type: multipart/mixed; boundary=changeset_8ffd-5415-a479\r\n"
		"\r\n"
		"--changeset_8ffd-5415-a479\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"POST MoveinCreateHeaderSet HTTP/1.1\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"Content-Type: application/json\r\n"
		"Content-Length: 1666\r\n"
		"\r\n"
		"{\"Premise\":\"{PremiseNumber}\",\"Bp\":\"{c_BPset}\",\"AddressNo\":\"\",\"MobileType\":\"\",\"ZapcapNr\":\"\",\"ZapcapRq\":\"\",\"PaperlessBill\":\"\",\"PaperEmail\":\"\",\"SunselectEmail\":\"\",\"ZapcapInt\":\"\",\"SunselectInt\":\"\",\"PlanType\":\"\",\"GasShare\":\"0.00\",\"ElecShare\":\"0.00\",\"DirectDebit\":\"\",\"Bkvid\":\"\",\"ReuseCa\":\"\",\"UseReuseCa\":\"\",\"ClearedRecFlag\":\"\",\"ShareProg\":\"\",\"ZapcapProm\":\"\",\"KandelaProm\":\"\",\"SunselectProm\":\"\",\"CaName\":\"{c_Fullname}\",\"BillDate\":\"{c_BillDate}\",\"BillDueDate\":\"{c_DraftDate}\",\"ServiceAddr\":\"{HouseNum1} {Street}, {City1}, {Region}, {PostCode1}\",\"MailingAddr\":\"{HouseNum1} {Street}, {City1}, {Region}, {PostCode1}\",\"SecTotal\":\"{c_SecurityDeposit}\",\"ActTotal\":\"24.00\",\"NavToMoveinCreate\":[{\"Installation\":\"{c_Instln}\",\"Transport\":\"\",\"MoveinDate\":\"{c_MoveIndate}\",\"NonTransport\":\"X\",\"MoveoutDate\":\"{MoveOutDate}\",\"ContractAcc\":\"{c_ContractId}\",\"RateCateg\":\"{c_RateCategory}\",\"Collec"
		"tionRsn\":\"0002\",\"CollectionTyp\":\"Pay with first bill\",\"DisconDoc\":\"\",\"Reconnect\":\"\",\"ActivationFee\":\"24.00-SERVICE ON\",\"Division\":\"20\",\"SecurityDeposit\":\"{c_SecurityDeposit}\",\"SnNotes\":\"\",\"BillClass\":\"C&I\",\"MsgTyp\":\"\",\"MsgTxt\":\"\",\"Contract\":\"\",\"CaheadTel\":\"\",\"CaheadName\":\"\",\"CaheadTime\":\"\",\"NotifType\":\"\",\"NotifCode\":\"MRIO\",\"NotifCgrp\":\"PG-DW\",\"StartTime\":\"{p_starttime}\",\"EndTime\":\"{p_endtime}\",\"StartType\":\"\",\"EndType\":\"\",\"ScheduleDate\":\"{c_MoveIndate}\",\"FsmId\":\"1938558C4AE940A393E7E7355901D426\",\"Starttime1\":\"12:00\",\"Endtime1\":\"12:10\"}],\"NavToMoveinLightDetails\":[],\"NavToMoveinAddn\":[{\"MailType\":\"S\",\"MailAddrno\":\"{Addrnumber}\",\"PoBox\":\"\",\"HouseNum1\":\"{HouseNum1}\",\"HouseNum2\":\"\",\"Street\":\"{Street}\",\"City\":\"{City1}\",\"State\":\"{Region}\",\"PostCode1\":\"{PostCode1}\",\"PostCode2\":\"\",\"Country\":\"US\",\"ConfMessage\":\"\"}],\"NavToMoveinBondLOC\":[],\"IrText\":\"\",\"WorkReqNo\":\"\",\"Q"
		"uotedDeposit\":\"$ {c_SecurityDeposit}\",\"FicaIrText\":\"\"}\r\n"
		"--changeset_8ffd-5415-a479--\r\n"
		"\r\n"
		"--batch_8153-b9b3-6281--",
		LAST);

	web_add_header("SAP-Perf-FESRec-opt", 
		"om.StartServiceAppAm,6--idBtnSubmit_click,,cr_110,6342,1800,,,61,X,,,,,0,,2,,20230310105035418,com.StartServiceAppAm");

	web_add_header("SAP-Perf-FESRec", 
		"373512AB25174744A35C91BC7D9EA9FC,B86A2C5F11BA42F4A40C2256AD5FCE56,2,7239,7302,1,066E98EE373512AB25174744A35C91BC7D9EA9FC,30,7239,win_10,SAP_UI5");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000756E64657465726D696E6564202020202020202020202020202020202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F6D626F782D62746E2D305F636C69636B5F3134202020202020202020202020202020202020200005756E64657465726D696E6564202020202020202020202020202020202020202043463535343943313645423934454536394434433830314244453941384636422020200007373512AB25174744A35C91BC7D9EA9FC0000000000000000000000000000000000000000000000E22A54482A");

	web_revert_auto_header("sap-cancel-on-close");

	web_add_header("sap-cancel-on-close", 
		"true");



	web_custom_request("$batch_19",
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/sap/ZERP_DIGITAL_SERVICES_SRV/$batch",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=multipart/mixed",
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui5_ui5/sap/zstartservice_1/index.html",
		"Snapshot=t35.inf",
		"Mode=HTML",
		"EncType=multipart/mixed;boundary=batch_defa-44b3-d73a",
		"Body=--batch_defa-44b3-d73a\r\n"
		"Content-Type: application/http\r\n"
		"Content-Transfer-Encoding: binary\r\n"
		"\r\n"
		"GET GetSystemSet HTTP/1.1\r\n"
		"sap-cancel-on-close: true\r\n"
		"sap-contextid-accept: header\r\n"
		"Accept: application/json\r\n"
		"x-csrf-token: {csrf_token}\r\n"
		"Accept-Language: en-US\r\n"
		"DataServiceVersion: 2.0\r\n"
		"MaxDataServiceVersion: 2.0\r\n"
		"\r\n"
		"\r\n"
		"--batch_defa-44b3-d73a--",
		LAST);

	lr_end_transaction("SC02_CreateNotificationGasMove_in_T10_ClickonSubmit",LR_AUTO);
	lr_think_time(5);

	lr_start_transaction("SC02_CreateNotificationGasMove_in_T11_Logout");

	web_revert_auto_header("sap-contextid-accept");

	web_revert_auto_header("x-csrf-token");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E600002E757368656C6C2E72656E6465726572732E66696F72693240312E36302E323200005341505F4532455F54415F5573657220202020202020202020202020202020206D6541726561486561646572427574746F6E5F636C69636B5F32202020202020202020202020202000052E757368656C6C2E72656E6465726572732E66696F72693240312E36302E3232383936344445463933454636344135393843413130343036304642454637353720202000074B6BDB90416B487D956A5D62947AF4410000000000000000000000000000000000000000000000E22A54482A");

	web_add_auto_header("DataServiceVersion", 
		"1.0");

	web_add_auto_header("MaxDataServiceVersion", 
		"3.0");

	web_add_header("SAP-Perf-FESRec", 
		"4B6BDB90416B487D956A5D62947AF441,B8EBD78FA67C4DC2981AA55706D4EF7D,910,2770,7482,7,0AABACE04B6BDB90416B487D956A5D62947AF441,367,3644,win_10,SAP_UI5");

	web_add_header("SAP-Perf-FESRec-opt", 
		"ell.renderers.fiori2,__tile3_click,,cr_110,12448,7078,,,0,,,,,,0,,2,,20230310104146475,sap.ushell.renderers.fiori2");

	web_add_auto_header("X-CSRF-Token",
		"{csrf_token}");

	web_add_auto_header("X-Requested-With", 
		"XMLHttpRequest");

	web_add_auto_header("X-XHR-Logon", 
		"accept=\"iframe,strict-window,window\"");

	web_add_auto_header("sap-client", 
		"400");

	web_add_auto_header("sap-language", 
		"EN");

	

	web_custom_request("PersContainers_2", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/UI2/INTEROP/PersContainers", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t36.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"__metadata\":{\"id\":\"https://EVASAPQGW01Q.TEC.NET:8443/sap/opu/odata/UI2/INTEROP/PersContainers(id='sap.ushell.services.UserRecents',category='U')\",\"uri\":\"https://EVASAPQGW01Q.TEC.NET:8443/sap/opu/odata/UI2/INTEROP/PersContainers(id='sap.ushell.services.UserRecents',category='U')\",\"type\":\"INTEROP.PersContainer\"},\"id\":\"sap.ushell.services.UserRecents\",\"category\":\"U\",\"validity\":0,\"clientExpirationTime\":\"\\/Date(253373461200000)\\/\",\"component\":\"\",\"appName\":\""
		"sap.ushell.components.shell.MeArea\",\"PersContainerItems\":[{\"value\":\"{\\\"recentDay\\\":\\\"2023/3/10\\\",\\\"recentUsageArray\\\":[{\\\"oItem\\\":{\\\"title\\\":\\\"AMI Opt-Out/Opt-In\\\",\\\"appType\\\":\\\"Application\\\",\\\"url\\\":\\\"#ZMOVEIN-display\\\",\\\"appId\\\":\\\"#ZMOVEIN-display\\\",\\\"timestamp\\\":1678444908807},\\\"iTimestamp\\\":1678444908807,\\\"aUsageArray\\\":[1,8,15,13,3,13],\\\"iCount\\\":53,\\\"desktop\\\":true}]}\",\"id\":\"RecentActivity\",\"category\":\"I\",\""
		"containerId\":\"sap.ushell.services.UserRecents\",\"containerCategory\":\"U\"}]}", 
		LAST);

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E600002E757368656C6C2E72656E6465726572732E66696F72693240312E36302E323200005341505F4532455F54415F5573657220202020202020202020202020202020206D6541726561486561646572427574746F6E5F636C69636B5F33202020202020202020202020202000052E757368656C6C2E72656E6465726572732E66696F72693240312E36302E3232383030433538434246303731343339393944463235354446414630304332313420202000074B6BDB90416B487D956A5D62947AF4410000000000000000000000000000000000000000000000E22A54482A");

	web_custom_request("PersContainers_3", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/UI2/INTEROP/PersContainers", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t37.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"__metadata\":{\"id\":\"https://EVASAPQGW01Q.TEC.NET:8443/sap/opu/odata/UI2/INTEROP/PersContainers(id='sap.ushell.services.UserRecents',category='U')\",\"uri\":\"https://EVASAPQGW01Q.TEC.NET:8443/sap/opu/odata/UI2/INTEROP/PersContainers(id='sap.ushell.services.UserRecents',category='U')\",\"type\":\"INTEROP.PersContainer\"},\"id\":\"sap.ushell.services.UserRecents\",\"category\":\"U\",\"validity\":0,\"clientExpirationTime\":\"\\/Date(253373461200000)\\/\",\"component\":\"\",\"appName\":\""
		"sap.ushell.components.shell.MeArea\",\"PersContainerItems\":[{\"value\":\"{\\\"recentDay\\\":\\\"2023/3/10\\\",\\\"recentUsageArray\\\":[{\\\"oItem\\\":{\\\"title\\\":\\\"AMI Opt-Out/Opt-In\\\",\\\"appType\\\":\\\"Application\\\",\\\"url\\\":\\\"#ZMOVEIN-display\\\",\\\"appId\\\":\\\"#ZMOVEIN-display\\\",\\\"timestamp\\\":1678444908807},\\\"iTimestamp\\\":1678444908807,\\\"aUsageArray\\\":[1,8,15,13,3,13],\\\"iCount\\\":53,\\\"desktop\\\":true}]}\",\"id\":\"RecentActivity\",\"category\":\"I\",\""
		"containerId\":\"sap.ushell.services.UserRecents\",\"containerCategory\":\"U\"}]}", 
		LAST);

	web_revert_auto_header("DataServiceVersion");

	web_revert_auto_header("Origin");

	web_add_header("SAP-PASSPORT", 
		"2A54482A0300E60000756E64657465726D696E6564202020202020202020202020202020202020202000005341505F4532455F54415F5573657220202020202020202020202020202020205F5F6D626F782D62746E2D305F636C69636B5F3320202020202020202020202020202020202020200005756E64657465726D696E65642020202020202020202020202020202020202020343645354231463230353346344233314143413239383845303730414334453020202000074B6BDB90416B487D956A5D62947AF4410000000000000000000000000000000000000000000000E22A54482A");

	web_add_header("SAP-Perf-FESRec", 
		"4B6BDB90416B487D956A5D62947AF441,8964DEF93EF64A598CA104060FBEF757,1,390,64,1,0AABACE04B6BDB90416B487D956A5D62947AF441,0,390,win_10,SAP_UI5");

	web_add_header("SAP-Perf-FESRec-opt", 
		"ell.renderers.fiori2,wPortContainer_click,,cr_110,0,0,,,0,,,,,,0,,2,,20230310105113163,sap.ushell.renderers.fiori2");

	web_revert_auto_header("X-CSRF-Token");

	web_add_header("X-CSRF-Token", 
		"Fetch");

	
	web_url("allCatalogs", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/opu/odata/UI2/PAGE_BUILDER_PERS/Pages('unused')/allCatalogs?$filter=type%20eq%20%27H%27%20or%20type%20eq%20%27REMOTE%27", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t38.inf", 
		"Mode=HTML", 
		LAST);

	web_revert_auto_header("MaxDataServiceVersion");

	web_revert_auto_header("X-Requested-With");

	web_revert_auto_header("X-XHR-Logon");

	web_revert_auto_header("sap-client");

	web_revert_auto_header("sap-language");

	web_reg_find("Text= Logoff Message ", 
		LAST);

	web_add_auto_header("Sec-Fetch-Dest", 
		"document");

	web_add_auto_header("Sec-Fetch-Mode", 
		"navigate");

	web_add_header("Sec-Fetch-User", 
		"?1");

	web_add_header("Upgrade-Insecure-Requests", 
		"1");

	web_url("logoff", 
		"URL=https://evasapqgw01q.tec.net:8443/sap/public/bc/icf/logoff?sap-client=400", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://evasapqgw01q.tec.net:8443/sap/bc/ui2/flp?saml2=disabled&sap-client=400&sap-language=EN", 
		"Snapshot=t39.inf", 
		"Mode=HTML", 
		LAST);

	lr_end_transaction("SC02_CreateNotificationGasMove_in_T11_Logout",LR_AUTO);
	
	
	//lr_output_message("Premise number : %s,Notification Number: %s",lr_eval_string("{PremiseNumber}"),lr_eval_string("{c_Notification}"));

	
//    file = fopen(filename,"a+");
//    fprintf(file, "Premise number : %s,Notification Number: %s\n",lr_eval_string("{PremiseNumber}"),lr_eval_string("{c_Notification}"));
//    fclose(file);

	
	return 0;
}